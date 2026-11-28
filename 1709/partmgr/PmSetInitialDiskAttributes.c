/*
 * XREFs of PmSetInitialDiskAttributes @ 0x1C001C534
 * Callers:
 *     PmStartDevice @ 0x1C0005BFC (PmStartDevice.c)
 *     PmIoctlReauctionDisk @ 0x1C000C05C (PmIoctlReauctionDisk.c)
 * Callees:
 *     PmSetDiskAttributes @ 0x1C00058F0 (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C00097F0 (__security_check_cookie.c)
 *     memset @ 0x1C0009F00 (memset.c)
 *     PmGetDeviceParameter @ 0x1C001C3EC (PmGetDeviceParameter.c)
 */

__int64 __fastcall PmSetInitialDiskAttributes(__int64 a1)
{
  void *v2; // rdx
  int v3; // edi
  __int64 v4; // rsi
  unsigned int v5; // ecx
  __int64 result; // rax
  bool v7; // zf
  unsigned int v8; // ecx
  int v9; // eax
  unsigned int v10; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v11[5]; // [rsp+38h] [rbp-38h] BYREF

  memset(v11, 0, sizeof(v11));
  v3 = 0;
  v7 = (*(_DWORD *)(a1 + 504) & 0x2000) == 0;
  v10 = 0;
  v4 = *((_QWORD *)PmControlObject + 8);
  if ( v7 )
  {
    if ( *(_DWORD *)(a1 + 176) == -1 )
    {
      v5 = 7;
      v10 = 7;
      v3 = 2;
      goto LABEL_21;
    }
    result = PmGetDeviceParameter(a1, v2, &v10);
    if ( (int)result >= 0 )
    {
      v5 = v10;
      *(_QWORD *)(a1 + 536) = v10;
LABEL_20:
      v3 = 1;
      goto LABEL_21;
    }
    if ( (_DWORD)result != -1073741772 )
      return result;
    v10 = 0;
    KeWaitForSingleObject((PVOID)(v4 + 24), Executive, 0, 0, 0LL);
    switch ( *(_DWORD *)(v4 + 168) )
    {
      case 2:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 52LL) & 1) != 0 )
          goto LABEL_19;
        v8 = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 28LL);
        if ( v8 > 0x10 )
          goto LABEL_19;
        v9 = 67138;
        if ( !_bittest(&v9, v8) )
          goto LABEL_19;
        if ( (*(_DWORD *)(a1 + 504) & 0x1000) == 0 )
          goto LABEL_18;
        v7 = *(_BYTE *)(v4 + 176) == 0;
        break;
      case 3:
LABEL_18:
        v10 |= 3u;
        goto LABEL_19;
      case 4:
        v7 = (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 52LL) & 0x40000) == 0;
        break;
      default:
LABEL_19:
        KeReleaseMutex((PRKMUTEX)(v4 + 24), 0);
        v5 = v10;
        BYTE4(v11[0]) = 1;
        goto LABEL_20;
    }
    if ( v7 )
      goto LABEL_18;
    goto LABEL_19;
  }
  v5 = 4;
  v10 = 4;
LABEL_21:
  v11[2] = -1LL;
  v11[1] = v5;
  LODWORD(v11[0]) = 40;
  return PmSetDiskAttributes(a1, (__int64)v11, v3);
}

/*
 * XREFs of PciType0_GetResources @ 0x1C00031E0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciResourceFromBar @ 0x1C001B8C8 (PciResourceFromBar.c)
 *     PciResourceFromRomBar @ 0x1C001B93C (PciResourceFromRomBar.c)
 *     PciKsrGetPersitedCommandRegister @ 0x1C00529BC (PciKsrGetPersitedCommandRegister.c)
 */

__int64 __fastcall PciType0_GetResources(__int64 a1, char *a2)
{
  int *v4; // r11
  char v5; // si
  char *v6; // r9
  __int64 v7; // rax
  unsigned int v8; // r8d
  char v9; // r10
  __int64 v10; // rcx
  __int64 result; // rax
  int v12; // edi
  int v13; // edx
  unsigned __int16 v14; // dx
  unsigned int v15; // r11d
  __int64 v16; // r8
  unsigned int *i; // rdi
  __int64 v18; // rdx
  _WORD v19[6]; // [rsp+44h] [rbp-B4h] BYREF
  _DWORD v20[8]; // [rsp+50h] [rbp-A8h] BYREF
  unsigned int v21[10]; // [rsp+70h] [rbp-88h] BYREF
  __int16 v22[14]; // [rsp+98h] [rbp-60h] BYREF
  _DWORD v23[7]; // [rsp+B4h] [rbp-44h] BYREF

  memset(a2, 0, 0x104uLL);
  if ( (!PciKSREnabled
     || !(unsigned __int8)PciKsrGetPersitedCommandRegister(*(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v19))
    && (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         v19,
         4,
         2) != 2 )
  {
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 1uLL);
  }
  if ( (v19[0] & 3) == 0 )
    return 0LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                              + 32LL)
                                                                                  + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         v20,
         16,
         24) != 24 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0x10uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                        + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         v21,
         48,
         4) != 4 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0x30uLL, 1uLL);
  v4 = v20;
  v5 = v19[0];
  v6 = a2 + 4;
  v7 = a1 + 425;
  v8 = 0;
  do
  {
    v9 = *(_BYTE *)v7;
    if ( !*(_BYTE *)v7 || ((v9 - 3) & 0xFB) == 0 && (v5 & 2) == 0 )
      goto LABEL_8;
    if ( v9 == 1 && (v5 & 1) == 0 )
      goto LABEL_8;
    v12 = v8 >= 5 ? 0 : v20[v8 + 1];
    v13 = *v4;
    *(v6 - 4) = v9;
    if ( !*(_BYTE *)v7 )
      goto LABEL_8;
    *((_WORD *)v6 - 1) = *(_WORD *)(v7 + 3);
    *(v6 - 3) = *(_BYTE *)(v7 + 1);
    *((_DWORD *)v6 + 2) = *(_DWORD *)(v7 + 7);
    *(_QWORD *)v6 = 0LL;
    switch ( v9 )
    {
      case 1:
        *(_DWORD *)v6 = v13 & 0xFFFFFFFC;
        break;
      case 3:
        goto LABEL_22;
      case 7:
LABEL_22:
        if ( (v13 & 6) == 4 )
          *((_DWORD *)v6 + 1) = v12;
        *(_DWORD *)v6 = v13 & 0xFFFFFFF0;
        break;
    }
    if ( !*(_QWORD *)v6 )
      *(v6 - 4) = 0;
LABEL_8:
    ++v8;
    v7 += 32LL;
    v6 += 20;
    ++v4;
  }
  while ( v8 < 6 );
  if ( (v5 & 2) == 0
    || (v21[0] & 1) == 0
    || (result = PciResourceFromRomBar(v21[0], a1 + 616, a2 + 120, v6), (int)result >= 0) )
  {
    v10 = *(_QWORD *)(a1 + 136);
    if ( v10
      && (v14 = *(_WORD *)(v10 + 226)) != 0
      && (PciSystemWideHackFlags & 0x8000) == 0
      && (PciReadDeviceConfig(*(_QWORD *)(v10 + 8), v22, (unsigned int)v14 + 8), (v22[0] & 1) != 0)
      && (v22[0] & 8) != 0 )
    {
      PciReadDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL),
        v23,
        (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 136) + 226LL) + 36);
      v15 = 0;
      v16 = a1 + 648;
      for ( i = v23; ; ++i )
      {
        if ( *(_BYTE *)(v16 + 1) )
        {
          v18 = v15 >= 5 ? 0LL : (unsigned int)v23[v15 + 1];
          result = PciResourceFromBar(*i, v18, v16, &a2[20 * v15 + 140]);
          if ( (int)result < 0 )
            break;
        }
        ++v15;
        v16 += 32LL;
        if ( v15 >= 6 )
          return 0LL;
      }
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}

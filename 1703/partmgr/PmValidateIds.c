/*
 * XREFs of PmValidateIds @ 0x1C0018360
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00011F0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     PmSetDiskAttributes @ 0x1C00059F4 (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     PmRemoveIds @ 0x1C0018490 (PmRemoveIds.c)
 *     PmCheckIdsMbr @ 0x1C00186E0 (PmCheckIdsMbr.c)
 *     PmCheckIdsGpt @ 0x1C001E134 (PmCheckIdsGpt.c)
 *     PmUpdateIds @ 0x1C0022C94 (PmUpdateIds.c)
 */

__int64 __fastcall PmValidateIds(__int64 a1, _DWORD *a2)
{
  __int64 v4; // r15
  unsigned int v5; // ebx
  int v6; // edi
  struct _KMUTANT *v7; // rbp
  unsigned int v8; // eax
  __int64 result; // rax
  _BYTE v10[4]; // [rsp+30h] [rbp-68h] BYREF
  int v11; // [rsp+34h] [rbp-64h] BYREF
  _QWORD v12[5]; // [rsp+38h] [rbp-60h] BYREF

  memset(v12, 0, sizeof(v12));
  v4 = *((_QWORD *)PmControlObject + 8);
  PmRemoveIds(a1);
  if ( (*(_BYTE *)(a1 + 504) & 1) != 0 )
    return 0LL;
  while ( 1 )
  {
    v5 = 0;
    v6 = 0;
    v10[0] = 0;
    v11 = 0;
    v7 = (struct _KMUTANT *)*((_QWORD *)PmControlObject + 8);
    KeWaitForSingleObject(&v7[2], Executive, 0, 0, 0LL);
    if ( !*a2 )
    {
      v8 = PmCheckIdsMbr(a1, a2, v10, &v11);
LABEL_4:
      v6 = v11;
      v5 = v8;
      goto LABEL_5;
    }
    if ( *a2 == 1 )
    {
      v8 = PmCheckIdsGpt(a1, a2, v10, &v11);
      goto LABEL_4;
    }
LABEL_5:
    KeReleaseMutex(v7 + 2, 0);
    if ( (v5 & 0x80000000) != 0 )
      return v5;
    if ( !v6 )
    {
      if ( !v10[0] )
        return v5;
      goto LABEL_17;
    }
    if ( v6 == 2 )
      break;
    if ( v6 != 4 )
      return v5;
    if ( *(_DWORD *)(v4 + 172) != 1 )
    {
      v12[1] = 1LL;
      v12[2] = 1LL;
      goto LABEL_20;
    }
LABEL_17:
    result = PmUpdateIds(a1, a2);
    if ( (int)result < 0 )
      return result;
  }
  v12[1] = 3LL;
  v12[2] = 3LL;
LABEL_20:
  *(_BYTE *)(a1 + 580) = 0;
  LODWORD(v12[0]) = 40;
  BYTE4(v12[0]) = 0;
  return PmSetDiskAttributes(a1, (__int64)v12, v6);
}

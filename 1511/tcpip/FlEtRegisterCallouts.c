/*
 * XREFs of FlEtRegisterCallouts @ 0x1C00A3E5C
 * Callers:
 *     FlEtInitializeCallouts @ 0x1C00A3DA8 (FlEtInitializeCallouts.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     FlEtUnregisterCallouts @ 0x1C017DF04 (FlEtUnregisterCallouts.c)
 */

__int64 FlEtRegisterCallouts()
{
  __int64 v0; // rbx
  _DWORD *i; // rdi
  __int128 v2; // xmm0
  int v3; // esi
  _OWORD v5[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v5, 0, sizeof(v5));
  v0 = 0LL;
  for ( i = &unk_1C018ACC8; ; i += 8 )
  {
    v2 = *(_OWORD *)*((_QWORD *)i - 3);
    *((_QWORD *)&v5[1] + 1) = *((_QWORD *)i - 2);
    *(_QWORD *)&v5[2] = *((_QWORD *)i - 1);
    LODWORD(v5[1]) = *i;
    v5[0] = v2;
    v3 = FwpsCalloutRegisterWithoutDevice0(v5, 0LL);
    if ( v3 < 0 )
      break;
    if ( (unsigned __int64)++v0 >= 4 )
      return (unsigned int)v3;
  }
  FlEtUnregisterCallouts(v0);
  return (unsigned int)v3;
}

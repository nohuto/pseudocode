/*
 * XREFs of EnsureKeysInPropertyKeyStore @ 0x18050BBAC
 * Callers:
 *     ?InternalResumeRT@CFillPropertiesTask@@UEAAJXZ @ 0x180453C00 (-InternalResumeRT@CFillPropertiesTask@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     EnsureKeyInStore @ 0x18050BB3C (EnsureKeyInStore.c)
 */

__int64 __fastcall EnsureKeysInPropertyKeyStore(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int i; // edi
  int v6; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[24]; // [rsp+28h] [rbp-40h] BYREF

  result = 0LL;
  if ( a2 )
  {
    result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &v6);
    for ( i = 0; (int)result >= 0 && (int)i < v6; ++i )
    {
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, i, v7);
      if ( (int)result >= 0 )
        result = EnsureKeyInStore(a1, (__int64)v7);
    }
  }
  return result;
}

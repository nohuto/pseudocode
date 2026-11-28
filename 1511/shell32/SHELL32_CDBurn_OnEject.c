/*
 * XREFs of SHELL32_CDBurn_OnEject @ 0x1802C0C10
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x18014840C (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x180231190 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 */

__int64 __fastcall SHELL32_CDBurn_OnEject(__int64 a1, int a2, __int64 a3, unsigned int *a4)
{
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned int v6; // r8d
  int v7[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF

  result = CCDBurn::_GetCachedDriveInfoForDriveIndex(a2, (char *)v8, 0x104u, a4, v7, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v7[0] )
      return CCDBurn::_DumpDiscInfo(v8, v5, v6);
  }
  return result;
}

/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x18056FBD0
 * Callers:
 *     sub_180186B5C @ 0x180186B5C (sub_180186B5C.c)
 *     sub_180186BDB @ 0x180186BDB (sub_180186BDB.c)
 *     sub_180186C9F @ 0x180186C9F (sub_180186C9F.c)
 *     sub_180186D86 @ 0x180186D86 (sub_180186D86.c)
 *     sub_1801870BD @ 0x1801870BD (sub_1801870BD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     _CxxThrowException_0 @ 0x180173ECC (_CxxThrowException_0.c)
 */

int __fastcall wil::ResultFromCaughtException(wil *this)
{
  wil::details *v2; // rcx
  __int64 *v3; // rdx
  __int64 v4; // [rsp+0h] [rbp-38h] BYREF
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h]
  const wil::ResultException *v6; // [rsp+28h] [rbp-10h] BYREF
  int v7; // [rsp+40h] [rbp+8h]

  *(_QWORD *)SecuritySet = -2LL;
  if ( !wil::details::g_pfnResultFromCaughtException_WinRt )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v6 )
    {
      return *((_DWORD *)v6 + 1);
    }
    catch ( std::bad_alloc )
    {
      return -2147024882;
    }
    catch ( ... )
    {
      v3 = &v4;
      *((_DWORD *)v3 + 16) = wil::details::ResultFromUnknownCaughtException(v2);
      return v7;
    }
  }
  return ((int (*)(void))wil::details::g_pfnResultFromCaughtException_WinRt)();
}

/*
 * XREFs of _anonymous_namespace_::FodInstaller::Install @ 0x1800820CC
 * Callers:
 *     ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180082960 (-ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005487C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x180082770 (_anonymous_namespace_--FodInstaller--StartFodInstall.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall anonymous_namespace_::FodInstaller::Install(HANDLE *a1)
{
  HANDLE *v1; // rbx
  DWORD v2; // eax
  const char *v3; // r9
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  bool v6; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = a1;
  anonymous_namespace_::FodInstaller::StartFodInstall(&v9);
  v1 = v9;
  v2 = WaitForSingleObjectEx(v9[9], 0x927C0u, 0);
  if ( v2 == 258 )
  {
    v6 = 0;
  }
  else
  {
    if ( v2 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 2319LL, (__int64)"internal\\sdk\\inc\\wil\\Resource.h", v3);
      __debugbreak();
    }
    _m_prefetchw(v1 + 10);
    v4 = *((_DWORD *)v1 + 20);
    do
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange((volatile signed __int32 *)v1 + 20, v4, v4);
    }
    while ( v5 != v4 );
    v6 = v4 != 0;
  }
  if ( v9 )
    (*((void (__fastcall **)(HANDLE *))*v9 + 2))(v9);
  return v6;
}

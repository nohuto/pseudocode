/*
 * XREFs of TestHook_EnsureApplicationDefaultsCapability @ 0x18026F120
 * Callers:
 *     ?EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AEAAJXZ @ 0x18026EB54 (-EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x1804B2758 (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall TestHook_EnsureApplicationDefaultsCapability(__int64 a1, __int64 a2, bool *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 v7; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(v7) = 0;
  v3 = CallerIdentity::CheckCallerCapability((CallerIdentity *)L"applicationDefaults", &v7, a3);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x16,
      (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  if ( !(_BYTE)v7 )
  {
    v4 = -2147024891;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)0x80070005LL);
    return v4;
  }
  return 0LL;
}

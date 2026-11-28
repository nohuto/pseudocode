/*
 * XREFs of ?SetDefaultApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@PEAUHSTRING__@@@Z @ 0x18026F070
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AEAAJXZ @ 0x18026EB54 (-EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AEAAJXZ.c)
 *     ?SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x18026EEB0 (-SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z.c)
 */

__int64 __fastcall ApplicationDefaultCategoriesImpl::SetDefaultApplication(
        ApplicationDefaultCategoriesImpl *a1,
        int a2,
        HSTRING a3)
{
  int v5; // eax
  unsigned int v6; // edi
  const unsigned __int16 *v8; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  ApplicationDefaultCategoriesImpl *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = ApplicationDefaultCategoriesImpl::EnsureApplicationDefaultsCapability(a1);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = &pszStart;
    if ( a2 )
    {
      if ( a2 == 1 )
        v8 = L"video";
    }
    else
    {
      v8 = L"music";
    }
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    v11 = ApplicationDefaultCategoriesImpl::SetAppIdAsDefaultForKind(v10, StringRawBuffer, v8);
    v12 = v11;
    if ( v11 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x4C,
        (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x4B,
      (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}

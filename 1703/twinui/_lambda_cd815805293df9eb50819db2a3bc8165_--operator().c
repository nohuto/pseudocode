/*
 * XREFs of _lambda_cd815805293df9eb50819db2a3bc8165_::operator() @ 0x180037CFC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd815805293df9eb50819db2a3bc8165___::Run @ 0x180037CF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cd815805293df9eb50819db2a3bc8165___--Run.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180038E20 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180038E60 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180047244 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_cd815805293df9eb50819db2a3bc8165_::operator()(__int64 a1)
{
  LSTATUS Key; // eax
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+68h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > hKey; // [rsp+78h] [rbp+10h] BYREF

  hKey.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationFrame\\TitleBar",
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          &hKey.m_ptr,
          0LL);
  if ( Key )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           0x589u,
           "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
           Key);
  }
  else
  {
    v3 = SHRegSetBOOL(hKey.m_ptr, *(const wchar_t **)(*(_QWORD *)a1 + 8LL), L"ExtendViewIntoTitleBar", 1);
    v4 = v3;
    if ( v3 < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x589u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v3);
    else
      v4 = 0;
  }
  if ( hKey.m_ptr )
    RegCloseKey(hKey.m_ptr);
  return v4;
}

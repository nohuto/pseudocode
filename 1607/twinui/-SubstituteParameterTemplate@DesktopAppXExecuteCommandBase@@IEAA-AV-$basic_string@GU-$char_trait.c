/*
 * XREFs of ?SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAUIShellItem@@0@Z @ 0x1802C4AF0
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1802C2EC0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1802C3660 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180272F70 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1802C44AC (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall DesktopAppXExecuteCommandBase::SubstituteParameterTemplate(
        __int64 a1,
        _QWORD *a2,
        wchar_t *a3,
        IUnknown *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 *v9; // rdi
  const unsigned __int16 *StringRawBuffer; // rbx
  unsigned __int16 **v11; // rax
  int v12; // eax
  const WCHAR *v13; // rdx
  unsigned int *v15; // [rsp+28h] [rbp-D8h]
  int v16; // [rsp+30h] [rbp-D0h]
  unsigned int v17; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  void *v19[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v19[1] = (void *)-2LL;
  v19[2] = a2;
  if ( *(_QWORD *)(a1 + 120) )
  {
    v9 = (unsigned __int16 *)(a1 + 104);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v9 = *(unsigned __int16 **)v9;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, Buffer);
    v9 = (unsigned __int16 *)Buffer;
  }
  v19[0] = 0LL;
  pv = 0LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 176), 0LL);
  v11 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
  v12 = ReplaceParameters(a3, StringRawBuffer, a5, v9, *(_DWORD *)(a1 + 100), v15, v16, a4, v17, v19, v11);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7B,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  v13 = &pszDefault;
  if ( pv )
    v13 = (const WCHAR *)pv;
  std::wstring::wstring(a2, (unsigned __int64)v13);
  if ( pv )
    CoTaskMemFree(pv);
  return a2;
}

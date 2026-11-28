/*
 * XREFs of ?GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x1802C3E74
 * Callers:
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1802C3660 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?GetFileItemStringFromShellItem@CDesktopAppXFileTypeExecuteCommand@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x1802C3AF4 (-GetFileItemStringFromShellItem@CDesktopAppXFileTypeExecuteCommand@@IEAA-AV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180272F70 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall DesktopAppXExecuteCommandBase::GetUriStringFromShellItem(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // r14
  OLECHAR *v7; // rdi
  DWORD LastError; // ebx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  BSTR bstrString; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  bstrString = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a3 + 24LL))(
         a3,
         0LL,
         &BHID_SFUIObject,
         &GUID_a39ee748_6a27_4817_a6f2_13914bef5890,
         &v13);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x54,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v6 = v13;
  v7 = bstrString;
  if ( bstrString )
  {
    LastError = GetLastError();
    SysFreeString(v7);
    SetLastError(LastError);
  }
  bstrString = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v6 + 56LL))(v6, &bstrString);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x59,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  std::wstring::wstring(a2, (unsigned __int64)bstrString);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( bstrString )
    SysFreeString(bstrString);
  return a2;
}

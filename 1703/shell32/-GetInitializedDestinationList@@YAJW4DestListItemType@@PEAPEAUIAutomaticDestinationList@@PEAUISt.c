/*
 * XREFs of ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180053214
 * Callers:
 *     ?AddFrequentFolders@@YAJPEAUIObjectCollection@@W4MFU_FOLDER_ACTION@@@Z @ 0x180051C60 (-AddFrequentFolders@@YAJPEAUIObjectCollection@@W4MFU_FOLDER_ACTION@@@Z.c)
 *     ?UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIObjectCollection@@2PEA_N@Z @ 0x18005309C (-UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIObjectCollection@@2PEA_N.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x18039FA20 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x18039FC30 (-OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z @ 0x1803A02F4 (-PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z.c)
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x1804332E4 (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@.c)
 *     ?ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z @ 0x1804334B8 (-ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetInitializedDestinationList(int a1, LPVOID *a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  LPVOID v6; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx
  int ppv; // [rsp+28h] [rbp-E0h]
  LPVOID v11; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+258h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+480h] [rbp+378h]

  *a2 = 0LL;
  v11 = 0LL;
  v4 = CoCreateInstance(&CLSID_AutomaticDestinationList, 0LL, 1u, &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c, &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 328LL;
LABEL_16:
    v8 = (unsigned int)v4;
    goto LABEL_17;
  }
  memset_0(pszPathOut, 0, 0x208uLL);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
    PathCchCombine(pszPathOut, 0x104uLL, Buffer, L"explorer.exe");
  if ( !a1 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, WCHAR *, _QWORD))(*(_QWORD *)v11 + 24LL))(
           v11,
           L"Microsoft.Windows.Explorer",
           pszPathOut,
           0LL);
    v5 = v4;
    if ( v4 >= 0 )
    {
LABEL_6:
      v6 = 0LL;
      *a2 = v11;
      v5 = 0;
      goto LABEL_7;
    }
    v9 = 361LL;
    goto LABEL_16;
  }
  if ( a1 == 1 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, WCHAR *, _QWORD))(*(_QWORD *)v11 + 24LL))(
           v11,
           L"Microsoft.Windows.Explorer_RecentFiles",
           pszPathOut,
           0LL);
    v5 = v4;
    if ( v4 >= 0 )
      goto LABEL_6;
    v9 = 357LL;
    goto LABEL_16;
  }
  v5 = -2147024809;
  v9 = 365LL;
  v8 = 2147942487LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (unsigned int)"internal\\shell\\private\\inc\\frequentplaceslist.h",
    (const char *)v8,
    ppv);
  v6 = v11;
LABEL_7:
  if ( v6 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}

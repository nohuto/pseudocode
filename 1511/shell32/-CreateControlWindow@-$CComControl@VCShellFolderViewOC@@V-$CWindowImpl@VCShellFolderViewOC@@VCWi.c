/*
 * XREFs of ?CreateControlWindow@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@@Z @ 0x1804BA940
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlModuleRegisterWndClassInfoW@ATL@@YAGPEAU_ATL_MODULE@1@PEAU_ATL_WNDCLASSINFOW@@PEAP6A_JPEAUHWND__@@I_K_J@Z@Z @ 0x1804BA320 (-AtlModuleRegisterWndClassInfoW@ATL@@YAGPEAU_ATL_MODULE@1@PEAU_ATL_WNDCLASSINFOW@@PEAP6A_JPEAUHW.c)
 *     ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@PEBGKKIGPEAX@Z @ 0x1804BA7E8 (-Create@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@P.c)
 */

HWND __fastcall ATL::CComControl<CShellFolderViewOC,ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>>::CreateControlWindow(
        struct ATL::_ATL_MODULE *a1,
        HWND a2,
        int *a3)
{
  __int64 (**v5)(HWND, unsigned int, unsigned __int64, __int64); // rbx
  unsigned __int16 v6; // ax
  __int64 v7; // r9
  __int64 v9; // [rsp+30h] [rbp-28h]

  if ( a1 )
    v5 = (__int64 (**)(HWND, unsigned int, unsigned __int64, __int64))((char *)a1 - 64);
  else
    v5 = 0LL;
  v6 = ATL::AtlModuleRegisterWndClassInfoW(
         a1,
         (struct _ATL_WNDCLASSINFOW *)&`ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>::GetWndClassInfo'::`2'::wc,
         v5 + 29);
  return ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::Create(
           (__int64)(v5 + 22),
           a2,
           a3,
           v7,
           0x56000000u,
           0,
           v9,
           v6);
}

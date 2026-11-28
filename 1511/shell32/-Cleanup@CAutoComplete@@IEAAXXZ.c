/*
 * XREFs of ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1801396E8
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180137B48 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x180139A30 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     RemoveWindowSubclass @ 0x1800BDA24 (RemoveWindowSubclass.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1801368D0 (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x180139650 (-_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x180139CA0 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x180139EB8 (-_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z.c)
 *     ?StopSearch@CACJobManager@@QEAAXXZ @ 0x18013A138 (-StopSearch@CACJobManager@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::Cleanup(CAutoComplete *this)
{
  HWND v1; // rsi
  char v3; // bp
  int wParam; // edi
  HWND v5; // rcx
  CACJobManager *v6; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v1 = (HWND)*((_QWORD *)this + 140);
  *((_QWORD *)this + 140) = 0LL;
  RemoveWindowSubclass(v1, (SUBCLASSPROC)CAutoComplete::s_EditWndProc, 0LL);
  v3 = 0;
  wParam = 0;
  while ( PeekMessageW(&Msg, v1, *((_DWORD *)this + 334), *((_DWORD *)this + 334), 1u) )
  {
    if ( Msg.message == *((_DWORD *)this + 334) )
    {
      if ( Msg.wParam )
        CZeroInitNew::operator delete((void *)Msg.wParam);
      CAutoComplete::_FreeDPAPtrs((struct _DPA *)Msg.lParam);
    }
    else if ( Msg.message == 18 )
    {
      wParam = Msg.wParam;
      v3 = 1;
    }
  }
  CAutoComplete::_CleanUpTabletTip(this, v1);
  if ( v3 )
    PostQuitMessage(wParam);
  v5 = (HWND)*((_QWORD *)this + 159);
  if ( v5 )
    DestroyWindow(v5);
  v6 = (CACJobManager *)*((_QWORD *)this + 8);
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    CACJobManager::StopSearch(v6);
    SafeRelease<CACJobManager>((CACJobManager **)this + 8);
  }
  CAutoComplete::Release(this);
}

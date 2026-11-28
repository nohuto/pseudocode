/*
 * XREFs of ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180054B7C
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180054DE0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x180055AA8 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800565B8 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetSetSettings @ 0x180030920 (SHGetSetSettings.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x180056840 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x18005BA50 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     GetSearchDepth @ 0x180070150 (GetSearchDepth.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_ApplySettings(CDefView *this, int a2, int a3)
{
  int v6; // ecx
  unsigned int v7; // esi
  BOOL BoolValueFromHKCUHKLM; // eax
  int v9; // ecx
  unsigned int v10; // ebx
  CListViewHost *v11; // rcx
  void (*v12)(void); // rax
  IUnknown *v13; // rcx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v14; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-18h] BYREF

  SHGetSetSettings(&v14, 0x1800400u, 0);
  v6 = (int)v14;
  if ( a2 || (*(_BYTE *)&v14 & 0x80) != ((*((_DWORD *)this + 200) >> 4) & 0x80) )
  {
    *((_DWORD *)this + 200) &= ~0x800u;
    *((_DWORD *)this + 200) |= ((v6 >> 7) & 1) << 11;
    if ( a3 )
      CDefView::_UpdateColors(this);
  }
  v7 = 136314880;
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"FullRowSelect",
                            1);
  v9 = 0;
  if ( BoolValueFromHKCUHKLM )
    v9 = 0x200000;
  v10 = v9 | 0x8000000;
  if ( (*((_BYTE *)&v14 + 28) & 8) == 0 )
    v10 = v9;
  if ( (*((_DWORD *)this + 342) & 0x1000000) == 0 )
  {
    v13 = (IUnknown *)*((_QWORD *)this + 18);
    ppvOut = 0LL;
    v7 = 153092096;
    if ( IUnknown_QueryService(
           v13,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
      v10 |= 0x1000000u;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 163) + 72LL))(*((_QWORD *)this + 163), v7, v10);
  GetSearchDepth(*((_QWORD *)this + 18), (char *)this + 1112);
  v11 = (CListViewHost *)*((_QWORD *)this + 152);
  if ( v11 )
  {
    v12 = *(void (**)(void))(*(_QWORD *)v11 + 344LL);
    if ( (char *)v12 == (char *)CListViewHost::RefreshSettings )
      CListViewHost::RefreshSettings(v11);
    else
      v12();
  }
}

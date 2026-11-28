/*
 * XREFs of ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800B5E70
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B6120 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x1800B6E64 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800B7AC4 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     GetSearchDepth @ 0x18008956C (GetSearchDepth.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x1800B7D94 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x1800BCC10 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_ApplySettings(CDefView *this, int a2, int a3)
{
  int v6; // edx
  unsigned int v7; // esi
  unsigned int v8; // ebx
  IUnknown *v9; // rcx
  CListViewHost *v10; // rcx
  void (*v11)(void); // rax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v12; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-18h] BYREF

  SHGetSetSettings(&v12, 0x1800400u, 0);
  v6 = (int)v12;
  if ( a2 || *(_BYTE *)&v12 < 0 != ((*((_DWORD *)this + 200) >> 11) & 1) )
  {
    *((_DWORD *)this + 200) &= ~0x800u;
    *((_DWORD *)this + 200) |= ((v6 >> 7) & 1) << 11;
    if ( a3 )
      CDefView::_UpdateColors(this);
  }
  v7 = 136314880;
  v8 = 0;
  if ( SHRegGetBoolValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"FullRowSelect",
         1) )
  {
    v8 = 0x200000;
  }
  if ( (*((_BYTE *)&v12 + 28) & 8) != 0 )
    v8 |= 0x8000000u;
  if ( (*((_DWORD *)this + 342) & 0x1000000) == 0 )
  {
    v9 = (IUnknown *)*((_QWORD *)this + 18);
    ppvOut = 0LL;
    v7 = 153092096;
    if ( IUnknown_QueryService(
           v9,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut) < 0 )
      v8 &= ~0x1000000u;
    else
      v8 |= 0x1000000u;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 163) + 72LL))(*((_QWORD *)this + 163), v7, v8);
  GetSearchDepth(*((IUnknown **)this + 18), (INT *)this + 278);
  v10 = (CListViewHost *)*((_QWORD *)this + 152);
  if ( v10 )
  {
    v11 = *(void (**)(void))(*(_QWORD *)v10 + 344LL);
    if ( (char *)v11 == (char *)CListViewHost::RefreshSettings )
      CListViewHost::RefreshSettings(v10);
    else
      v11();
  }
}

/*
 * XREFs of ?_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ @ 0x1800CC810
 * Callers:
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x1800CC634 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x1800CC8A4 (-_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsUserPositioned@CListViewHost@@UEAAJXZ @ 0x1800BF980 (-IsUserPositioned@CListViewHost@@UEAAJXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18010D09C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CDesktopBrowser::_IsUserPositionedView(CDesktopBrowser *this)
{
  struct IUnknown *v1; // rcx
  bool v2; // bl
  __int64 (*v3)(void); // rax
  int IsUserPositioned; // eax
  CListViewHost *v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = (struct IUnknown *)*((_QWORD *)this + 20);
  v2 = 0;
  if ( v1 )
  {
    v6 = 0LL;
    if ( IUnknown_QueryObject(v1, &OID_ListControl, &GUID_db84d2e4_0571_4e49_be5b_8937af04f36c, (void **)&v6) >= 0 )
    {
      v3 = *(__int64 (**)(void))(*(_QWORD *)v6 + 24LL);
      if ( (char *)v3 == (char *)CListViewHost::IsUserPositioned )
        IsUserPositioned = CListViewHost::IsUserPositioned(v6);
      else
        IsUserPositioned = v3();
      v2 = IsUserPositioned == 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v6);
  }
  return v2;
}

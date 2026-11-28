/*
 * XREFs of ?OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x1800B4320
 * Callers:
 *     ?OnSearchTextNotify@CDUIViewFrame@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x18010D700 (-OnSearchTextNotify@CDUIViewFrame@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 * Callees:
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180085CB0 (-OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnSearchTextNotify(__int64 a1, const WCHAR *a2, const unsigned __int16 *a3, char a4)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( (a4 & 8) != 0
    && IUnknown_QueryService(
         *(IUnknown **)(a1 - 48),
         (const GUID *const)&SID_SNavBar,
         &GUID_9d68982b_dae5_44a1_8aa5_9a3b40356438,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, const WCHAR *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *(_DWORD *)(a1 + 256) = (unsigned __int8)(a4 & 0x40) >> 6;
  return CWordWheel::OnSearchTextNotify(a1, a2, a3, a4);
}

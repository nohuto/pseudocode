/*
 * XREFs of ?OnSearchTextNotify@CDUIViewFrame@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x18010D700
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x1800B4320 (-OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::OnSearchTextNotify(__int64 a1, const WCHAR *a2, const unsigned __int16 *a3, char a4)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 (*v6)(void); // rax

  v4 = *(_QWORD *)(a1 + 192);
  result = 0LL;
  if ( v4 )
  {
    v6 = *(__int64 (**)(void))(*(_QWORD *)v4 + 32LL);
    if ( (char *)v6 == (char *)CDefView::OnSearchTextNotify )
      return CDefView::OnSearchTextNotify(v4, a2, a3, a4);
    else
      return v6();
  }
  return result;
}

/*
 * XREFs of ?OnImageListChanged@CImageServicesSink@@UEAAJXZ @ 0x18008C9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1800BD470 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageServicesSink::OnImageListChanged(CImageServicesSink *this)
{
  CListViewHost *v2; // rcx
  void (*v3)(void); // rax
  HWND v5; // rcx

  if ( GetCurrentThreadId() == *((_DWORD *)this + 6) )
  {
    v2 = (CListViewHost *)*((_QWORD *)this + 4);
    if ( v2 )
    {
      v3 = *(void (**)(void))(*(_QWORD *)v2 + 24LL);
      if ( (char *)v3 == (char *)CListViewHost::OnImageListChanged )
        CListViewHost::OnImageListChanged(v2);
      else
        v3();
    }
  }
  else
  {
    v5 = (HWND)*((_QWORD *)this + 2);
    if ( v5 )
      SendMessageW(v5, 0x4B4u, 0LL, 0LL);
  }
  return 0LL;
}

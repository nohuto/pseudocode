/*
 * XREFs of ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x18005E5D0
 * Callers:
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x18005EFA0 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180060A40 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::PrepareForBatchPositionChanges(CListViewHost *this, char a2)
{
  HWND v3; // rcx

  if ( (*((_BYTE *)this + 848) & 0x20) != 0 && *((_BYTE *)this + 648) && a2 && (*((_BYTE *)this + 848) & 4) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 91) + 648LL))(
      *((_QWORD *)this + 91),
      0x80000LL,
      0LL,
      0LL);
  *((_BYTE *)this + 640) = 0;
  *((_BYTE *)this + 642) = 0;
  v3 = (HWND)*((_QWORD *)this + 86);
  if ( v3 )
  {
    if ( !*((_DWORD *)this + 221) )
      SendMessageW(v3, 0xBu, 0LL, 0LL);
    ++*((_DWORD *)this + 221);
  }
}

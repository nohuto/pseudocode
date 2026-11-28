/*
 * XREFs of WrapSinkAndAdviseItem @ 0x1800C5DD4
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800CAB10 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800CB4B8 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x1803AE7D4 (-InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x1803B09C0 (-_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z.c)
 *     ?_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z @ 0x1803B0AB0 (-_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z.c)
 * Callees:
 *     ?Release@CItemEventSink@@UEAAKXZ @ 0x1800C61D0 (-Release@CItemEventSink@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WrapSinkAndAdviseItem(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v8; // edi
  _DWORD *v9; // rbx
  DWORD CurrentThreadId; // eax

  *a4 = 0;
  v8 = -2147024882;
  v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v9 )
  {
    v9[2] = 1;
    *(_QWORD *)v9 = &CItemEventSink::`vftable';
    *((_QWORD *)v9 + 2) = a3;
    CurrentThreadId = GetCurrentThreadId();
    *((_QWORD *)v9 + 4) = a2;
    v9[6] = CurrentThreadId;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)a1 + 96LL))(a1, v9, a4);
    CItemEventSink::Release((CItemEventSink *)v9);
  }
  return v8;
}

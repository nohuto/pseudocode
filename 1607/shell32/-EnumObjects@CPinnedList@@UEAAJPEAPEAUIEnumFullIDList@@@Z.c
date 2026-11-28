/*
 * XREFs of ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180043360
 * Callers:
 *     ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x180035BA0 (-Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z.c)
 * Callees:
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x180035EA0 (-Release@CPinnedListEnum@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedList::EnumObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // edx

  *a2 = 0LL;
  v4 = DirectUI::HAllocAndZero((DirectUI *)0x30, (unsigned __int64)a2);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 10) = 0;
    *((_DWORD *)v4 + 11) = 0;
    v4[4] = 0LL;
    *v4 = &CPinnedListEnum::`vftable';
    v4[2] = (char *)this - 16;
    *((_DWORD *)v4 + 2) = 1;
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 2) + 8LL))((char *)this - 16);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_180585430, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, (void **)a2);
    CPinnedListEnum::Release((CPinnedListEnum *)v5, v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}

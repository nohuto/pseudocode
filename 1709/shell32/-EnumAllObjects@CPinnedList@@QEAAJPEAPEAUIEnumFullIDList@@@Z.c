/*
 * XREFs of ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180110F1C
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1801017E4 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x18002E9A0 (-Release@CPinnedListEnum@@UEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x180110958 (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@W4PinnedListEnumFlags@@@Z.c)
 *     ?Attach@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAAXPEAVCPinnedListEnum@@@Z @ 0x180110AEC (-Attach@-$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAAXPEAVCPinnedListEnum@@@Z.c)
 */

__int64 __fastcall CPinnedList::EnumAllObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  CPinnedListEnum *v4; // rax
  CPinnedListEnum *v5; // rbx
  unsigned int v6; // edi
  HRESULT v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *that; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  that = 0LL;
  v4 = (CPinnedListEnum *)DirectUI::HAllocAndZero((DirectUI *)0x38);
  if ( v4 )
    v4 = (CPinnedListEnum *)CPinnedListEnum::CPinnedListEnum((__int64)v4, (__int64)this, 7);
  Microsoft::WRL::ComPtr<CPinnedListEnum>::Attach((CPinnedListEnum **)&that, v4);
  v5 = (CPinnedListEnum *)that;
  if ( that )
  {
    v7 = QISearch(that, &stru_18052D130, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, (void **)a2);
    v6 = v7;
    if ( v7 >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x51C,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v7);
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51B,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v5 )
    CPinnedListEnum::Release(v5);
  return v6;
}

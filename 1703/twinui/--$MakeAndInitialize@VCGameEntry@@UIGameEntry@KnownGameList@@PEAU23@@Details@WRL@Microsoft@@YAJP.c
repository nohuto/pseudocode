/*
 * XREFs of ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x1801F4530
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005E2D0 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1801F4A00 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGam.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CGameEntry@@QEAA@XZ @ 0x1801861A0 (--0CGameEntry@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z @ 0x1801F5B68 (-RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
        KnownGameList::IGameEntry **ppvObject,
        KnownGameList::IGameEntry **arg1)
{
  CGameEntry *ptr; // rbx
  CGameEntry *v5; // rax
  int v6; // edi
  CSimpleTempAppVisual *v7; // rax
  Microsoft::WRL::ComPtr<CGameEntry> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CGameEntry> allocator; // [rsp+50h] [rbp+18h]

  *ppvObject = 0LL;
  ptr = 0LL;
  object.ptr_ = 0LL;
  v5 = (CGameEntry *)operator new(0x50uLL, &std::nothrow);
  if ( v5 )
  {
    CGameEntry::CGameEntry(v5);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v7);
    allocator.buffer_ = 0LL;
    ptr = object.ptr_;
    v6 = CGameEntry::RuntimeClassInitialize(object.ptr_, *arg1);
    if ( v6 >= 0 )
      v6 = ptr->QueryInterface(ptr, &GUID_7672fec8_528f_493d_ac6f_80c610e495a4, (void **)ppvObject);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)v6;
}

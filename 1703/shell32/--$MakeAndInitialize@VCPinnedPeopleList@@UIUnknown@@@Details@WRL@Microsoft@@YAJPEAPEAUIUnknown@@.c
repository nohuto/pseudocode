/*
 * XREFs of ??$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802C41D8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPinnedPeopleList@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C4DF0 (-CreateInstance@-$SimpleClassFactory@VCPinnedPeopleList@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CPinnedPeopleList@@QEAA@XZ @ 0x1802C46F8 (--0CPinnedPeopleList@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x1802C5A98 (-RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPinnedPeopleList,IUnknown>(_QWORD *a1)
{
  CPinnedPeopleList *v2; // rax
  int v3; // ebx
  CPinnedPeopleList *v4; // rax
  struct IPeopleRegistryAccess *v5; // rdx
  CPinnedPeopleList *v6; // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v2 = (CPinnedPeopleList *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v4 = CPinnedPeopleList::CPinnedPeopleList(v2);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&v8, v4);
    v3 = CPinnedPeopleList::RuntimeClassInitialize(v6, v5);
    if ( v3 >= 0 )
      v3 = (**v8)(v8, &GUID_00000000_0000_0000_c000_000000000046, a1);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v3;
}

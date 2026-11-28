/*
 * XREFs of ??$MakeAndInitialize@VUserPinnedTileManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180569E50
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VUserPinnedTileManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18056A4B0 (-CreateInstance@-$SimpleClassFactory@VUserPinnedTileManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0UserPinnedTileManager@@QEAA@XZ @ 0x18056A120 (--0UserPinnedTileManager@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<UserPinnedTileManager,IUnknown>(_QWORD *a1)
{
  UserPinnedTileManager *v2; // rax
  UserPinnedTileManager *v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = (UserPinnedTileManager *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = UserPinnedTileManager::UserPinnedTileManager(v2);
    v4 = (**(__int64 (__fastcall ***)(UserPinnedTileManager *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(UserPinnedTileManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}

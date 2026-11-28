/*
 * XREFs of ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x18025012C
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x1802510F4 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?Initialize@CItemStore@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180328AE0 (-Initialize@CItemStore@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z @ 0x1803DBD10 (-Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@CRefCountedCriticalSection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180194170 (-QueryInterface@CRefCountedCriticalSection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRefCountedCriticalSection@@UEAAKXZ @ 0x180251610 (-Release@CRefCountedCriticalSection@@UEAAKXZ.c)
 */

__int64 __fastcall CRefCountedCriticalSection_CreateInstance(struct ICriticalSection **a1)
{
  char *v2; // rax
  char *v3; // rbx
  HRESULT FreeThreadedMarshaler; // edi

  *a1 = 0LL;
  v2 = (char *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&TLV::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *((_QWORD *)v2 + 8) = 0LL;
    *(_QWORD *)v2 = &CRefCountedCriticalSection::`vftable'{for `ICriticalSection'};
    *((_DWORD *)v2 + 4) = 1;
    *((_QWORD *)v2 + 1) = &CRefCountedCriticalSection::`vftable'{for `IAgileObject'};
    InitializeCriticalSection((LPCRITICAL_SECTION)(v2 + 24));
  }
  else
  {
    v3 = 0LL;
  }
  FreeThreadedMarshaler = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v3, (LPUNKNOWN *)v3 + 8);
    if ( FreeThreadedMarshaler >= 0 )
      FreeThreadedMarshaler = CRefCountedCriticalSection::QueryInterface(
                                (CRefCountedCriticalSection *)v3,
                                &GUID_7394f19c_a0b4_4890_9a86_07e07ea89c04,
                                (void **)a1);
    CRefCountedCriticalSection::Release((CRefCountedCriticalSection *)v3);
  }
  return (unsigned int)FreeThreadedMarshaler;
}

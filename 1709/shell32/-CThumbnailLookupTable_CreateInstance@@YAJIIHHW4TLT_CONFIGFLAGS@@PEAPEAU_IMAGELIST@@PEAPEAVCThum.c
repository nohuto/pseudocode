/*
 * XREFs of ?CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThumbnailLookupTable@@@Z @ 0x1802501E0
 * Callers:
 *     ?Initialize@CItemThumbnail@@QEAAJHHHHH@Z @ 0x18028C940 (-Initialize@CItemThumbnail@@QEAAJHHHHH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x18024FF70 (--_GCThumbnailLookupTable@@QEAAPEAXI@Z.c)
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x1802510F4 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 */

__int64 __fastcall CThumbnailLookupTable_CreateInstance(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        CThumbnailLookupTable **a7)
{
  CThumbnailLookupTable *v9; // rax
  CThumbnailLookupTable *v10; // rbx
  signed int inited; // edi
  __int64 v12; // rdx
  unsigned int v13; // r8d

  *a7 = 0LL;
  v9 = (CThumbnailLookupTable *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 2) = 0LL;
    *((_DWORD *)v9 + 6) = 0;
    *((_DWORD *)v9 + 7) = -1;
    *((_QWORD *)v9 + 5) = 0LL;
    *((_QWORD *)v9 + 6) = 0LL;
    *((_DWORD *)v9 + 14) = 0;
    *((_DWORD *)v9 + 15) = 0;
    *((_DWORD *)v9 + 16) = 0;
    *((_QWORD *)v9 + 9) = 0LL;
    *(_QWORD *)v9 = &CThumbnailLookupTable::`vftable';
    *((_DWORD *)v9 + 2) = 1;
    *((_DWORD *)v9 + 3) = -2147467259;
    *((_DWORD *)v9 + 8) = 1;
    *((GUID *)v9 + 5) = GUID_NULL;
  }
  else
  {
    v10 = 0LL;
  }
  inited = v10 == 0LL ? 0x8007000E : 0;
  if ( v10 )
  {
    inited = CThumbnailLookupTable::InitThumbnailLookupTable(v10, a1, 0LL, 1LL, a4, 0, 0LL);
    if ( inited < 0 )
      CThumbnailLookupTable::`scalar deleting destructor'(v10, v12, v13);
    else
      *a7 = v10;
  }
  return (unsigned int)inited;
}

/*
 * XREFs of ?CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThumbnailLookupTable@@@Z @ 0x180019E84
 * Callers:
 *     ?Initialize@CItemThumbnail@@QEAAJHHHHH@Z @ 0x1800053EC (-Initialize@CItemThumbnail@@QEAAJHHHHH@Z.c)
 * Callees:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x1800054BC (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x180006E04 (--_GCThumbnailLookupTable@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
  __int64 v10; // r8
  __int64 v11; // r9
  CThumbnailLookupTable *v12; // rbx
  int inited; // edi

  *a7 = 0LL;
  v9 = (CThumbnailLookupTable *)operator new(0x60uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v12 = v9;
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
    *((_DWORD *)v9 + 8) = 1;
    *((_DWORD *)v9 + 3) = -2147467259;
    *((GUID *)v9 + 5) = GUID_NULL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    inited = CThumbnailLookupTable::InitThumbnailLookupTable((__int64)v12, a1, v10, v11, a4);
    if ( inited < 0 )
      CThumbnailLookupTable::`scalar deleting destructor'(v12);
    else
      *a7 = v12;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}

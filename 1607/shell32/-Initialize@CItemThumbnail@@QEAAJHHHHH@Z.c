/*
 * XREFs of ?Initialize@CItemThumbnail@@QEAAJHHHHH@Z @ 0x1800053EC
 * Callers:
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180001814 (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetMultiItemLayout@CItemThumbnail@@UEAAJHHH@Z @ 0x180005200 (-SetMultiItemLayout@CItemThumbnail@@UEAAJHHH@Z.c)
 *     ?CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThumbnailLookupTable@@@Z @ 0x180019E84 (-CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThum.c)
 */

__int64 __fastcall CItemThumbnail::Initialize(
        CItemThumbnail *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6)
{
  __int64 result; // rax
  int v9; // eax
  __int64 v10; // rdx

  result = CItemThumbnail::SetMultiItemLayout(this, 7, 9, a5);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 6) = a6;
    v9 = *((_DWORD *)this + 8);
    v10 = (unsigned int)(v9 >> 31);
    *((_DWORD *)this + 13) = a2;
    LODWORD(v10) = v9 % 2;
    return CThumbnailLookupTable_CreateInstance(a2, v10, (char *)this + 16, (unsigned int)(v9 / 2));
  }
  return result;
}

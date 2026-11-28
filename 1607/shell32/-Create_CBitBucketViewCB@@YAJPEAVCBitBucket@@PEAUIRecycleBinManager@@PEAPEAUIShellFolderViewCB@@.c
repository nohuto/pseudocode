/*
 * XREFs of ?Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1803523C4
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18000C0F0 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CBitBucketViewCB@@AEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@@Z @ 0x180351AC8 (--0CBitBucketViewCB@@AEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@@Z.c)
 */

__int64 __fastcall Create_CBitBucketViewCB(
        struct CBitBucket *a1,
        struct IRecycleBinManager *a2,
        struct IShellFolderViewCB **a3)
{
  CBitBucketViewCB *v6; // rax
  unsigned int v7; // ebx
  struct IShellFolderViewCB *v8; // rax

  v6 = (CBitBucketViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x68);
  v7 = 0;
  if ( v6 )
    v8 = (struct IShellFolderViewCB *)CBitBucketViewCB::CBitBucketViewCB(v6, a1, a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    *a3 = v8;
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v7;
}

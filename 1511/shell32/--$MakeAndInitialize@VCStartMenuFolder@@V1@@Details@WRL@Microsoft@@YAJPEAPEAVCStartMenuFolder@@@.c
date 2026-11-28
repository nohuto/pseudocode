/*
 * XREFs of ??$MakeAndInitialize@VCStartMenuFolder@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCStartMenuFolder@@@Z @ 0x1805A3E54
 * Callers:
 *     ?BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A45F0 (-BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802218CC (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CStartMenuFolder@@QEAA@XZ @ 0x18059D828 (--0CStartMenuFolder@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolder@@@Z @ 0x18059DBA8 (-Attach@-$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolder@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x18059EB30 (-InternalRelease@-$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStartMenuFolder,CStartMenuFolder>(__int64 *a1)
{
  unsigned int v1; // ebx
  void *v3; // rax
  CStartMenuFolder *v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = operator new((DirectUI *)0x68, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v4 = CStartMenuFolder::CStartMenuFolder((CStartMenuFolder *)v3);
    Microsoft::WRL::ComPtr<CStartMenuFolder>::Attach(&v7, (__int64)v4);
    v5 = v7;
    v8 = 0LL;
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 92));
      v5 = v7;
    }
    *a1 = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v8);
  Microsoft::WRL::ComPtr<CStartMenuFolder>::InternalRelease(&v7);
  return v1;
}

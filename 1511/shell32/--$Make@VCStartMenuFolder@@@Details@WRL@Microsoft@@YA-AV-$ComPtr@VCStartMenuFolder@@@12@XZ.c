/*
 * XREFs of ??$Make@VCStartMenuFolder@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStartMenuFolder@@@12@XZ @ 0x18059D38C
 * Callers:
 *     ?CreateAllProgramsFolder@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18059E128 (-CreateAllProgramsFolder@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStartMenuItemDontFree@CCachedAppEntry@@UEAA?AU_tagSTARTMENUITEM@@XZ @ 0x1805A0CF0 (-GetStartMenuItemDontFree@CCachedAppEntry@@UEAA-AU_tagSTARTMENUITEM@@XZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802218CC (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CStartMenuFolder@@QEAA@XZ @ 0x18059D828 (--0CStartMenuFolder@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolder@@@Z @ 0x18059DBA8 (-Attach@-$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolder@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CStartMenuFolder>(_QWORD *a1)
{
  void *v2; // rax
  CStartMenuFolder *v3; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new((DirectUI *)0x68, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( v2 )
  {
    v3 = CStartMenuFolder::CStartMenuFolder((CStartMenuFolder *)v2);
    Microsoft::WRL::ComPtr<CStartMenuFolder>::Attach(a1, v3);
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v5);
  return a1;
}

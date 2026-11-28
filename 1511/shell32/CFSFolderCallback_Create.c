/*
 * XREFs of CFSFolderCallback_Create @ 0x18005737C
 * Callers:
 *     SHELL32_CFSFolderCallback_Create @ 0x180057370 (SHELL32_CFSFolderCallback_Create.c)
 *     ?CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180216320 (-CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CFSFolderViewCB@@QEAA@PEAVCFSFolder@@@Z @ 0x180057990 (--0CFSFolderViewCB@@QEAA@PEAVCFSFolder@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CFSFolderCallback_Create(struct CFSFolder *a1, CFSFolderViewCB **a2)
{
  CFSFolderViewCB *v4; // rcx
  CFSFolderViewCB *v5; // rax

  v4 = (CFSFolderViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x70, (unsigned __int64)a2);
  v5 = 0LL;
  if ( v4 )
    v5 = CFSFolderViewCB::CFSFolderViewCB(v4, a1);
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}

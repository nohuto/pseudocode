/*
 * XREFs of CFSFolderCallback_Create @ 0x18010C934
 * Callers:
 *     SHELL32_CFSFolderCallback_Create @ 0x180094070 (SHELL32_CFSFolderCallback_Create.c)
 *     ?CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180170210 (-CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFSFolderViewCB@@QEAA@PEAVCFSFolder@@@Z @ 0x18010A42C (--0CFSFolderViewCB@@QEAA@PEAVCFSFolder@@@Z.c)
 */

__int64 __fastcall CFSFolderCallback_Create(const struct _ITEMIDLIST_ABSOLUTE **a1, CFSFolderViewCB **a2)
{
  CFSFolderViewCB *v4; // rcx
  CFSFolderViewCB *v5; // rax

  v4 = (CFSFolderViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x70);
  v5 = 0LL;
  if ( v4 )
    v5 = CFSFolderViewCB::CFSFolderViewCB(v4, a1);
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}

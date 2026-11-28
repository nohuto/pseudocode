/*
 * XREFs of ?_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x180379960
 * Callers:
 *     ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180376320 (-BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 *     ?ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803782B0 (-ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_REL.c)
 *     ?_BindFolder@CFolderShortcut@@AEAAJH@Z @ 0x180379018 (-_BindFolder@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     BindCtx_SetMode @ 0x1800D9250 (BindCtx_SetMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHAddSkipBindCtx @ 0x180578210 (SHAddSkipBindCtx.c)
 */

__int64 __fastcall CFolderShortcut::_PreBindCtxHelper(struct IUnknown *this, struct IBindCtx **a2)
{
  int v4; // ebx

  if ( *a2 )
  {
    ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
    v4 = 0;
LABEL_4:
    SHAddSkipBindCtx(*a2, this);
    return (unsigned int)v4;
  }
  v4 = BindCtx_SetMode(0LL, 32, a2);
  if ( v4 >= 0 )
    goto LABEL_4;
  return (unsigned int)v4;
}

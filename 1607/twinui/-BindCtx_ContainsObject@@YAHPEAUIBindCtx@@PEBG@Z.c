/*
 * XREFs of ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180064BF4
 * Callers:
 *     ?_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180064A74 (-_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 *     ?Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1803EA570 (-Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045B840 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18045D5C0 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045E2D4 (-_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_ContainsObject(struct IBindCtx *a1, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( a1
    && ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, __int64 *))a1->GetObjectParam)(a1, a2, &v4) >= 0 )
  {
    v2 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}

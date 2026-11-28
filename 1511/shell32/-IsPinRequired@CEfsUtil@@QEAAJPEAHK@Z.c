/*
 * XREFs of ?IsPinRequired@CEfsUtil@@QEAAJPEAHK@Z @ 0x18021FDE0
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18015EFC4 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18046037C (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEfsUtil::IsPinRequired(CEfsUtil *this, int *a2, __int16 a3)
{
  if ( (a3 & 0x4010) == 0x4000 )
    return CEfsUtil::IsPinRequired(this, a2);
  *a2 = 0;
  return 0LL;
}

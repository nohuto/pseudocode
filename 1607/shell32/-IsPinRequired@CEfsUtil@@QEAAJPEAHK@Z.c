/*
 * XREFs of ?IsPinRequired@CEfsUtil@@QEAAJPEAHK@Z @ 0x18025C33C
 * Callers:
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180174F40 (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D414 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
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

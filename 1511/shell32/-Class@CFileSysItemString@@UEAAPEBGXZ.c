/*
 * XREFs of ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180098260
 * Callers:
 *     ?_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180096F6C (-_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHP.c)
 *     ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x180098298 (-ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z.c)
 *     ?_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAGS@@@Z @ 0x180220738 (-_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAG.c)
 *     ?_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180220788 (-_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDL.c)
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18046037C (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?PerceivedType@CFileSysItemString@@QEAA?AW4tagPERCEIVED@@XZ @ 0x18046082C (-PerceivedType@CFileSysItemString@@QEAA-AW4tagPERCEIVED@@XZ.c)
 *     ?_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180460F00 (-_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetRawKinds@CFileSysItemString@@MEAAJPEAPEAG@Z @ 0x180461BE0 (-_GetRawKinds@CFileSysItemString@@MEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Class@CFileSysItemString@@IEAAPEBGH@Z @ 0x180097D54 (-_Class@CFileSysItemString@@IEAAPEBGH@Z.c)
 */

const unsigned __int16 *__fastcall CFileSysItemString::Class(CFileSysItemString *this)
{
  const unsigned __int16 *result; // rax

  result = (const unsigned __int16 *)*((_QWORD *)this + 78);
  if ( !result )
  {
    if ( (*((_BYTE *)this + 632) & 8) != 0 )
      return (const unsigned __int16 *)((char *)this + 636);
    else
      return CFileSysItemString::_Class(this, 1);
  }
  return result;
}

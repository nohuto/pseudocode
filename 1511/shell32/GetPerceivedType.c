/*
 * XREFs of GetPerceivedType @ 0x18014FC68
 * Callers:
 *     GetPerceivedTypeFromItem @ 0x18014FBE8 (GetPerceivedTypeFromItem.c)
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x18023E5D8 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     ?FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18026F1C0 (-FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802A1290 (-FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802A1340 (-FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsAutoPlayType@@YAJPEBG0PEAH@Z @ 0x1802A42D4 (-_IsAutoPlayType@@YAJPEBG0PEAH@Z.c)
 *     GetPerceivedTypeFromIDList @ 0x1804FBC2C (GetPerceivedTypeFromIDList.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetPerceivedType(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *), __int64 a2)
{
  unsigned int v3; // esi
  VARIANT varIn; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  if ( (**a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v6) >= 0 )
  {
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__fastcall **)(__int64, __int64, const PROPERTYKEY *, VARIANT *))(*(_QWORD *)v6 + 136LL))(
           v6,
           a2,
           &PKEY_PerceivedType,
           &varIn) >= 0 )
    {
      v3 = VariantToInt32WithDefault(&varIn, 0);
      VariantClear(&varIn);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v3;
}

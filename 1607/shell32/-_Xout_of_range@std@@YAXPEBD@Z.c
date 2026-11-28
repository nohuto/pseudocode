/*
 * XREFs of ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1801B103C
 * Callers:
 *     ?_Xran@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAXXZ @ 0x1801B1068 (-_Xran@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@std@@@std@@@2@@Z @ 0x18054C690 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U-$less@U_GUID@.c)
 * Callees:
 *     ??0out_of_range@std@@QEAA@PEBD@Z @ 0x1801B0D5C (--0out_of_range@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x1801B164C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Xout_of_range(char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::out_of_range::out_of_range((std::out_of_range *)pExceptionObject, a1);
  throw (std::out_of_range *)pExceptionObject;
}

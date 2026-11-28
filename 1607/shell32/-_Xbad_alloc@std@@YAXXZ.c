/*
 * XREFs of ?_Xbad_alloc@std@@YAXXZ @ 0x1801B0FD0
 * Callers:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@2@XZ @ 0x180063FB8 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Ne.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@2@XZ @ 0x180064010 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@V-$al.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x1801B0E68 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Copy_::_1_::catch$1 @ 0x1801C4176 (_std--basic_string_char_std--char_traits_char__std--allocator_char___--_Copy_--_1_--catch$1.c)
 * Callees:
 *     ??0bad_alloc@std@@QEAA@XZ @ 0x1801B0C6C (--0bad_alloc@std@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1801B164C (_CxxThrowException_0.c)
 */

void __noreturn std::_Xbad_alloc(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}

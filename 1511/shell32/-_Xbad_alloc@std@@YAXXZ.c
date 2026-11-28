/*
 * XREFs of ?_Xbad_alloc@std@@YAXXZ @ 0x180173860
 * Callers:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UWCM_LISTENER_EVENT@@PEAX@2@PEAU32@0@Z @ 0x18002EA64 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@PEAX@2@PEAU32@0@Z @ 0x18002F12C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmList.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@XZ @ 0x18002F194 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@XZ @ 0x18002F1EC (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V-$allocator@U-$pair@$$.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@2@XZ @ 0x18002FB24 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@2@XZ @ 0x18002FB7C (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@V-$allocator@U-$pair@$$CBU_G.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x1801736F8 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     sub_1801878F6 @ 0x1801878F6 (sub_1801878F6.c)
 * Callees:
 *     ??0bad_alloc@std@@QEAA@XZ @ 0x18017358C (--0bad_alloc@std@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x180173ECC (_CxxThrowException_0.c)
 */

void __noreturn std::_Xbad_alloc(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}

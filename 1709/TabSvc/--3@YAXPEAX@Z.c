/*
 * XREFs of ??3@YAXPEAX@Z @ 0x18000EA7C
 * Callers:
 *     ??_G?$_Func_impl@U?$_Callable_obj@V_lambda_2f784ef15c303f2c8d3bec493a729414_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@@details@2@_NPEAX_KPEAX_KIU_Nil@2@U52@@wistd@@UEAAPEAXI@Z @ 0x180002BC0 (--_G-$_Func_impl@U-$_Callable_obj@V_lambda_2f784ef15c303f2c8d3bec493a729414_@@$0A@@wistd@@V-$fun.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180004568 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?Release@CPenSession@@QEAAKXZ @ 0x1800045C0 (-Release@CPenSession@@QEAAKXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800081C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800086E0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180009800 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180009AE0 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18000A500 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000A700 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x18000E520 (-s_LogonCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000EA38 (--_V@YAXPEAX@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x18000F240 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$0 @ 0x18000FD80 (_GetCustomSecurityDescriptor_--_1_--dtor$0.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$2 @ 0x18000FE58 (_ATL--CDacl--Copy_--_1_--dtor$2.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$3 @ 0x18000FEFF (_ATL--CDacl--Copy_--_1_--dtor$3.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$1 @ 0x18000FF3C (_ATL--CDacl--AddAllowedAce_--_1_--dtor$1.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x18001DE80 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ??1StringSd@@QEAA@XZ @ 0x18001DF84 (--1StringSd@@QEAA@XZ.c)
 *     ??_E?$_Func_base@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@UEAAPEAXI@Z @ 0x18001E800 (--_E-$_Func_base@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@UEAAPEAXI@Z.c)
 *     ??_ECPenProcessInfo@@UEAAPEAXI@Z @ 0x18001E830 (--_ECPenProcessInfo@@UEAAPEAXI@Z.c)
 *     ??_ETraceLoggingProvider@wil@@MEAAPEAXI@Z @ 0x18001E8E0 (--_ETraceLoggingProvider@wil@@MEAAPEAXI@Z.c)
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x18001E9A0 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x180022320 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ??_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x180022510 (--_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x180022550 (--_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCAce@CAcl@ATL@@UEAAPEAXI@Z @ 0x1800225B0 (--_GCAce@CAcl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECAcl@ATL@@UEAAPEAXI@Z @ 0x1800225E0 (--_ECAcl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECDacl@ATL@@UEAAPEAXI@Z @ 0x180022620 (--_ECDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCSid@ATL@@UEAAPEAXI@Z @ 0x180022690 (--_GCSid@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCAtlStringMgr@ATL@@UEAAPEAXI@Z @ 0x180023610 (--_GCAtlStringMgr@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECWin32Heap@ATL@@UEAAPEAXI@Z @ 0x180023640 (--_ECWin32Heap@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}

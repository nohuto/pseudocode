/*
 * XREFs of ??3@YAXPEAX@Z @ 0x18000AEC4
 * Callers:
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x1800029C4 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?Release@CPenSession@@QEAAKXZ @ 0x180002A1C (-Release@CPenSession@@QEAAKXZ.c)
 *     ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x180004520 (-s_LogonCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800048C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x180004EB0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006780 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180006ED0 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180007060 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x180007180 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x1800072E0 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x1800074E0 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000AE80 (--_V@YAXPEAX@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x18000B4E0 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$0 @ 0x18000BD30 (_GetCustomSecurityDescriptor_--_1_--dtor$0.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$2 @ 0x18000BD88 (_ATL--CDacl--Copy_--_1_--dtor$2.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$3 @ 0x18000BDAF (_ATL--CDacl--Copy_--_1_--dtor$3.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$1 @ 0x18000BDE2 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$1.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180017D44 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ??1StringSd@@QEAA@XZ @ 0x180017DC0 (--1StringSd@@QEAA@XZ.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x180018CD0 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ??_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x180018EC0 (--_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x180018F00 (--_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCAce@CAcl@ATL@@UEAAPEAXI@Z @ 0x180018F60 (--_GCAce@CAcl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECAcl@ATL@@UEAAPEAXI@Z @ 0x180018F90 (--_ECAcl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECDacl@ATL@@UEAAPEAXI@Z @ 0x180018FD0 (--_ECDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCSid@ATL@@UEAAPEAXI@Z @ 0x180019040 (--_GCSid@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECPenProcessInfo@@UEAAPEAXI@Z @ 0x180019A00 (--_ECPenProcessInfo@@UEAAPEAXI@Z.c)
 *     ??_GCAtlStringMgr@ATL@@UEAAPEAXI@Z @ 0x180019D30 (--_GCAtlStringMgr@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECWin32Heap@ATL@@UEAAPEAXI@Z @ 0x180019D60 (--_ECWin32Heap@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}

/*
 * XREFs of ??3@YAXPEAX@Z @ 0x18000AE9C
 * Callers:
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180002770 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180002910 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x180004900 (-s_LogonCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004A40 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x180005050 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x1800064F0 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180006C40 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180006DD0 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x180006EF0 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x180007060 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x180007260 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000AE50 (--_V@YAXPEAX@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x18000B4E0 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$0 @ 0x18000BE90 (_GetCustomSecurityDescriptor_--_1_--dtor$0.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$2 @ 0x18000BEE8 (_ATL--CDacl--Copy_--_1_--dtor$2.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$3 @ 0x18000BF0F (_ATL--CDacl--Copy_--_1_--dtor$3.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$1 @ 0x18000BF48 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$1.c)
 *     ??1StringSd@@QEAA@XZ @ 0x180017CE0 (--1StringSd@@QEAA@XZ.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x180018D38 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ??_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x180018F10 (--_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x180018F50 (--_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCAce@CAcl@ATL@@UEAAPEAXI@Z @ 0x180018FC0 (--_GCAce@CAcl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECAcl@ATL@@UEAAPEAXI@Z @ 0x180019000 (--_ECAcl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECDacl@ATL@@UEAAPEAXI@Z @ 0x180019050 (--_ECDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCSid@ATL@@UEAAPEAXI@Z @ 0x1800190C0 (--_GCSid@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECPenProcessInfo@@UEAAPEAXI@Z @ 0x180019B10 (--_ECPenProcessInfo@@UEAAPEAXI@Z.c)
 *     ??_GCAtlStringMgr@ATL@@UEAAPEAXI@Z @ 0x18001A120 (--_GCAtlStringMgr@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECWin32Heap@ATL@@UEAAPEAXI@Z @ 0x18001A150 (--_ECWin32Heap@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}

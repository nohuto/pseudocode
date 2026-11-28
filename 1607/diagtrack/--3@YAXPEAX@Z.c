/*
 * XREFs of ??3@YAXPEAX@Z @ 0x180050D1C
 * Callers:
 *     ?AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z @ 0x180010030 (-AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z.c)
 *     ?FreeDataBuffer@CHttpRequest@@QEAAJXZ @ 0x180010120 (-FreeDataBuffer@CHttpRequest@@QEAAJXZ.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x180010538 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1800116E0 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800118C0 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x180011914 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x180050D40 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ??_Ebad_alloc@std@@UEAAPEAXI@Z @ 0x180051400 (--_Ebad_alloc@std@@UEAAPEAXI@Z.c)
 *     ??_GCByteStream@@UEAAPEAXI@Z @ 0x180104D40 (--_GCByteStream@@UEAAPEAXI@Z.c)
 *     ??_ECIStreamAdapter@@UEAAPEAXI@Z @ 0x180104D70 (--_ECIStreamAdapter@@UEAAPEAXI@Z.c)
 *     ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x180104DA0 (--_ECMemoryByteStream@@UEAAPEAXI@Z.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x180105380 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 *     ??1?$CList@PEAVCTpRequestSection@@@@QEAA@XZ @ 0x1801056EC (--1-$CList@PEAVCTpRequestSection@@@@QEAA@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x180105734 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x1801058D0 (--_ECTpRequestMessage@@UEAAPEAXI@Z.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1801062F4 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x18010727C (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x180107320 (--_GCTpArgumentSet@@UEAAPEAXI@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x1801074A8 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x18010792C (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x180108060 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801083D4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ??_ECTpMessage@@UEAAPEAXI@Z @ 0x180108D20 (--_ECTpMessage@@UEAAPEAXI@Z.c)
 *     ??_GJsonEtwReader@@UEAAPEAXI@Z @ 0x18010BF70 (--_GJsonEtwReader@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}

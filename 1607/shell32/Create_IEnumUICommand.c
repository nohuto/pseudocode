/*
 * XREFs of Create_IEnumUICommand @ 0x1802C5AD0
 * Callers:
 *     SHELL32_Create_IEnumUICommand @ 0x18030C850 (SHELL32_Create_IEnumUICommand.c)
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x1803536A0 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z @ 0x1803822F0 (-RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1803DDF80 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x1803E11E0 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z @ 0x180465320 (-RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z @ 0x18049AA90 (-RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804AA850 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x180019304 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall Create_IEnumUICommand(
        struct IUnknown *a1,
        const struct tagWVTASKITEM *a2,
        unsigned int a3,
        void **ppv)
{
  return Create_IEnumUICommandWithArray(a1, a2, a3, 0LL, 0, &GUID_869447da_9f84_4e2a_b92d_00642dc8a911, ppv);
}

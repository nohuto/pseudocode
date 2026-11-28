/*
 * XREFs of ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18025B938
 * Callers:
 *     ?get_ContentType@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180307880 (-get_ContentType@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1803078D0 (-get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?get_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x180307990 (-get_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@.c)
 *     ?get_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803079F0 (-get_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180307A40 (-get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180307AF0 (-get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x1803F54A4 (-MapIndex@CObservableItemCollectionSink@@QEAA-AW4MapIndexResult@@IIPEAI@Z.c)
 *     ?GetNameAt@CExtrinsicPropertyStore@@UEAAJKPEAPEAG@Z @ 0x18040A870 (-GetNameAt@CExtrinsicPropertyStore@@UEAAJKPEAPEAG@Z.c)
 *     ?GetNamedValue@CExtrinsicPropertyStore@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18040A920 (-GetNamedValue@CExtrinsicPropertyStore@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?OnCompleteWithResult@CFilePlaceholderRemoteStream@@UEAAJJPEAUIUnknown@@@Z @ 0x1804A2060 (-OnCompleteWithResult@CFilePlaceholderRemoteStream@@UEAAJJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180262FF4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Wrappers::SRWLock::LockShared(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::SRWLock::LockShared(a2, a1);
  return a2;
}

/*
 * XREFs of ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x180327418
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180056120 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x1800578C0 (-v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x1802E5EEC (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z.c)
 */

__int64 __fastcall CMountPoint::GetSimulatedMountPointFromVolumeGuid(char *a1, struct CMountPoint **a2)
{
  struct CMountPoint *v2; // rbx
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax
  struct CMountPoint *v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v10 = 0LL;
  if ( a1 && !StrCmpNW((PCWSTR)a1, L"\\\\?\\Volume", 10) )
  {
    v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
    CCritSecDelayInitBase::Enter(v6 + 7);
    CMtPtLocal::_CreateMtPtLocalFromVolumeGuid(a1, &v10);
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
    v2 = v10;
  }
  result = 2147500037LL;
  if ( v2 )
  {
    *a2 = v2;
    return 0LL;
  }
  return result;
}

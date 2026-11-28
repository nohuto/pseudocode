/*
 * XREFs of ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x180154D1C
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AD404 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x18037B9F4 (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z.c)
 */

__int64 __fastcall CMountPoint::GetSimulatedMountPointFromVolumeGuid(
        const unsigned __int16 *a1,
        struct CMountPoint **a2)
{
  struct CMountPoint *v2; // rbx
  __int64 v5; // rcx
  __int64 result; // rax
  _RTL_RUN_ONCE *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  struct CMountPoint *v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v10 = 0LL;
  if ( a1 && !StrCmpNW(a1, L"\\\\?\\Volume", 10) )
  {
    v7 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
    CCritSecDelayInitBase::Enter(v7 + 7);
    CMtPtLocal::_CreateMtPtLocalFromVolumeGuid(a1, &v10);
    v9 = Global_WindowsStorage_Untyped_MountPoint(v8);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v9 + 56));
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

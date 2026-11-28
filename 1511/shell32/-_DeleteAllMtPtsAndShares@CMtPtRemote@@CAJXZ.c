/*
 * XREFs of ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x1804647D8
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800AF3FC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1801527F0 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1802EEDD8 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 */

__int64 __fastcall CMtPtRemote::_DeleteAllMtPtsAndShares(__int64 a1)
{
  _RTL_RUN_ONCE *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rax
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rbx
  struct _DPA *v8; // rcx
  __int64 v9; // rax

  v1 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v1 + 7);
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  v4 = 0;
  v5 = 0LL;
  v6 = v3 + 264;
  do
  {
    SafeRelease<CMtPtRemote>((CMountPoint **)(v6 + 32 * v5 + 8));
    v5 = ++v4;
  }
  while ( (unsigned __int64)v4 < 0x1A );
  v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
  v8 = *(struct _DPA **)(v7 + 232);
  if ( v8 )
  {
    g_pfn_DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)DPA_ReleaseCB<CShare>, 0LL);
    *(_QWORD *)(v7 + 232) = 0LL;
  }
  v9 = Global_WindowsStorage_Untyped_MountPoint(v8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v9 + 56));
  return 0LL;
}

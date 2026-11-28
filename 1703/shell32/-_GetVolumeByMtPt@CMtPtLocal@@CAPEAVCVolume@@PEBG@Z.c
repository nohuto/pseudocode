/*
 * XREFs of ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x18001B2F0
 * Callers:
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800286D0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180056838 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180327BD0 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800B8414 (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

LPCWSTR *__fastcall CMtPtLocal::_GetVolumeByMtPt(unsigned __int16 *a1)
{
  LPCWSTR *v2; // rbx
  _DWORD *v3; // rcx
  int v4; // esi
  int i; // edi
  __int64 v6; // rax
  LPCWSTR *Ptr; // rax
  WCHAR String2[56]; // [rsp+20h] [rbp-88h] BYREF

  v2 = 0LL;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1108)
    && (unsigned int)GetVolumeNameForVolumeMountPointWithTimeout(a1, String2) )
  {
    v3 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint() + 224);
    v4 = v3 ? *v3 : 0;
    for ( i = 0; i < v4; ++i )
    {
      v6 = Global_WindowsStorage_Untyped_MountPoint();
      Ptr = (LPCWSTR *)g_pfn_DPA_GetPtr(*(HDPA *)(v6 + 224), i);
      v2 = Ptr;
      if ( Ptr )
      {
        if ( !lstrcmpiW(Ptr[1], String2) )
        {
          _InterlockedIncrement((volatile signed __int32 *)v2 + 46);
          return v2;
        }
        v2 = 0LL;
      }
    }
  }
  return v2;
}

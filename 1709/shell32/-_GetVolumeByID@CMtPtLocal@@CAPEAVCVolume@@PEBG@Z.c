/*
 * XREFs of ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800EE708
 * Callers:
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1800EE680 (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?IsVolume@CMtPtLocal@@SAHPEBG@Z @ 0x1802E3B6C (-IsVolume@CMtPtLocal@@SAHPEBG@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x180324FD0 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1803D56C0 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 */

LPCWSTR *__fastcall CMtPtLocal::_GetVolumeByID(LPCWSTR lpString2)
{
  LPCWSTR *v2; // rbx
  int *v3; // rdx
  __int64 v4; // rcx
  int v5; // esi
  int i; // edi
  __int64 v7; // rax
  LPCWSTR *Ptr; // rax

  v2 = 0LL;
  v3 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 224);
  if ( v3 )
    v5 = *v3;
  else
    v5 = 0;
  for ( i = 0; i < v5; ++i )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
    Ptr = (LPCWSTR *)g_pfn_DPA_GetPtr(*(HDPA *)(v7 + 224), i);
    v2 = Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW(Ptr[14], lpString2) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v2 + 46);
        return v2;
      }
      v2 = 0LL;
    }
  }
  return v2;
}

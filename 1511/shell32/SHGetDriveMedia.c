/*
 * XREFs of SHGetDriveMedia @ 0x1802C9CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AEF7C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1801498FC (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 */

HRESULT __stdcall SHGetDriveMedia(PCWSTR pszDrive, DWORD *pdwMediaContent)
{
  HRESULT v3; // edi
  CMountPoint *v4; // r14
  CMountPoint *v6; // [rsp+40h] [rbp+8h] BYREF
  CMtPtLocal *v7; // [rsp+50h] [rbp+18h] BYREF

  v3 = -2147024809;
  if ( pszDrive )
  {
    if ( pdwMediaContent )
    {
      *pdwMediaContent = 0;
      if ( (int)CMountPoint::GetMountPoint((__int64)pszDrive, 1u, &v6) >= 0 )
      {
        if ( (int)CMountPoint::GetLocalMountPoint(v6, &v7) >= 0 )
        {
          v4 = v7;
          v3 = 0;
          if ( CMtPtLocal::CanUseVolume(v7) )
            *pdwMediaContent = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 248LL))(v4);
          else
            *pdwMediaContent = 0;
          CMountPoint::Release(v4);
        }
        CMountPoint::Release(v6);
        if ( v3 >= 0 )
          return 0;
      }
    }
  }
  return v3;
}

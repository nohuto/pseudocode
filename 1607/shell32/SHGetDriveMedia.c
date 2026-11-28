/*
 * XREFs of SHGetDriveMedia @ 0x180315360
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AD404 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x18012D91C (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetDriveMedia(PCWSTR pszDrive, DWORD *pdwMediaContent)
{
  HRESULT v3; // ebx
  CMtPtLocal *v4; // rsi
  CMountPoint *v6; // [rsp+40h] [rbp+8h] BYREF
  CMtPtLocal *v7; // [rsp+50h] [rbp+18h] BYREF

  v3 = -2147024809;
  if ( pszDrive )
  {
    if ( pdwMediaContent )
    {
      *pdwMediaContent = 0;
      if ( (int)CMountPoint::GetMountPoint(pszDrive, 1u, &v6) >= 0 )
      {
        if ( (int)CMountPoint::GetLocalMountPoint(v6, &v7) >= 0 )
        {
          v4 = v7;
          v3 = 0;
          if ( CMtPtLocal::CanUseVolume(v7) )
            *pdwMediaContent = (*(__int64 (**)(void))(*(_QWORD *)v4 + 248LL))();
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

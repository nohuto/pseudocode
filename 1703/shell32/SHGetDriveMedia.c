/*
 * XREFs of SHGetDriveMedia @ 0x180269770
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800288F4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180028CE8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180056120 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800D8504 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetDriveMedia(PCWSTR pszDrive, DWORD *pdwMediaContent)
{
  HRESULT v2; // ebx
  HRESULT v4; // esi
  CMtPtLocal *v5; // r14
  CMountPoint *v7; // [rsp+40h] [rbp+8h] BYREF
  CMtPtLocal *v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = -2147024809;
  if ( pszDrive )
  {
    if ( pdwMediaContent )
    {
      *pdwMediaContent = 0;
      if ( (int)CMountPoint::GetMountPoint((__int64)pszDrive, 1u, &v7) >= 0 )
      {
        if ( (int)CMountPoint::GetLocalMountPoint(v7, &v8) >= 0 )
        {
          v5 = v8;
          v4 = 0;
          if ( CMtPtLocal::CanUseVolume(v8) )
            *pdwMediaContent = (*(__int64 (**)(void))(*(_QWORD *)v5 + 248LL))();
          else
            *pdwMediaContent = 0;
          CMountPoint::Release(v5);
        }
        CMountPoint::Release(v7);
      }
    }
  }
  if ( v4 < 0 )
    return v4;
  return v2;
}

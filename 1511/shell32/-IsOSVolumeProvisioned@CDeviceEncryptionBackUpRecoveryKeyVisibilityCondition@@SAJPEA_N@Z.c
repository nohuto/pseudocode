/*
 * XREFs of ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x180313860
 * Callers:
 *     ?Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18030E1F0 (-Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@P.c)
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18030E270 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AEF7C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1801498FC (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014AFFC (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ @ 0x18037B5F0 (-IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ @ 0x18037B610 (-IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ @ 0x18037B654 (-IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ.c)
 */

__int64 __fastcall CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned(bool *a1)
{
  CMtPtLocal *v2; // rbx
  UINT SystemWindowsDirectoryW; // eax
  unsigned int Error; // eax
  int MountPoint; // edi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  int LocalMountPoint; // eax
  CMtPtLocal *v10; // rcx
  CMtPtLocal *v11; // rcx
  struct CMtPtLocal *v13; // [rsp+30h] [rbp-D0h] BYREF
  CMountPoint *v14; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = 0LL;
  v13 = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  *a1 = 0;
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( !SystemWindowsDirectoryW )
  {
    Error = ResultFromKnownLastError();
    MountPoint = Error;
    v6 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
    {
LABEL_10:
      if ( MountPoint < 0 )
        goto LABEL_25;
      goto LABEL_11;
    }
    v7 = 12LL;
    v8 = Error;
LABEL_9:
    WPP_SF_d(*(_QWORD *)(v6 + 16), v7, &WPP_5b76505d10b46247c4cfcd6f2a05c3a3_Traceguids, v8);
    goto LABEL_10;
  }
  if ( SystemWindowsDirectoryW > 0x104 )
  {
    MountPoint = -2147024785;
    v6 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
      goto LABEL_25;
    v7 = 13LL;
    v8 = 2147942511LL;
    goto LABEL_9;
  }
LABEL_11:
  v14 = 0LL;
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v14);
  MountPoint = CMountPoint::GetMountPoint((__int64)Buffer, 1u, &v14);
  if ( MountPoint < 0
    || (Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v13),
        LocalMountPoint = CMountPoint::GetLocalMountPoint(v14, &v13),
        v2 = v13,
        MountPoint = LocalMountPoint,
        LocalMountPoint < 0) )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_Sd(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0xEu,
        (__int64)&WPP_5b76505d10b46247c4cfcd6f2a05c3a3_Traceguids,
        Buffer);
  }
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v14);
  if ( MountPoint >= 0 && v2 )
  {
    if ( (unsigned int)CMtPtLocal::IsBitLockerInitialized(v2)
      && !(unsigned int)CMtPtLocal::IsBitLockerDecrypting(v10)
      && !(unsigned int)CMtPtLocal::IsBitLockerPreProvisioned(v11) )
    {
      *a1 = 1;
    }
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 15LL, &WPP_5b76505d10b46247c4cfcd6f2a05c3a3_Traceguids, *a1);
  }
LABEL_25:
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v13);
  return (unsigned int)MountPoint;
}

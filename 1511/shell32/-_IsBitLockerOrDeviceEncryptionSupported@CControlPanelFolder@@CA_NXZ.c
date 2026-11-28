/*
 * XREFs of ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x180148150
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x180108B00 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AEF7C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ @ 0x180148E9C (-IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1801498FC (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014AFFC (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ @ 0x18037B5F0 (-IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ @ 0x18037B610 (-IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ.c)
 */

bool CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported(void)
{
  bool v0; // di
  CMtPtLocal *v1; // rbx
  UINT SystemWindowsDirectoryW; // eax
  int MountPoint; // esi
  int LocalMountPoint; // eax
  CMtPtLocal *v5; // rcx
  unsigned int Error; // eax
  int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rax
  CMtPtLocal *v13; // rcx
  CMtPtLocal *v14; // [rsp+38h] [rbp-D0h] BYREF
  CMountPoint *v15; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+48h] [rbp-C0h] BYREF

  v0 = 0;
  v1 = 0LL;
  v14 = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( !SystemWindowsDirectoryW )
  {
    Error = ResultFromKnownLastError();
    v8 = Error;
    v9 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
    {
LABEL_17:
      if ( v8 < 0 )
        goto LABEL_9;
      goto LABEL_3;
    }
    v10 = 10LL;
    v11 = Error;
LABEL_16:
    WPP_SF_d(*(_QWORD *)(v9 + 16), v10, &WPP_6d5ce0b85ac5ff957ce2a5fd42887ad2_Traceguids, v11);
    goto LABEL_17;
  }
  if ( SystemWindowsDirectoryW > 0x104 )
  {
    v8 = -2147024785;
    v9 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
      goto LABEL_9;
    v10 = 11LL;
    v11 = 2147942511LL;
    goto LABEL_16;
  }
LABEL_3:
  v15 = 0LL;
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v15);
  MountPoint = CMountPoint::GetMountPoint((__int64)Buffer, 1u, &v15);
  if ( MountPoint < 0
    || (Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v14),
        LocalMountPoint = CMountPoint::GetLocalMountPoint(v15, &v14),
        v1 = v14,
        MountPoint = LocalMountPoint,
        LocalMountPoint < 0) )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_Sd(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        12,
        (unsigned int)&WPP_6d5ce0b85ac5ff957ce2a5fd42887ad2_Traceguids,
        (unsigned int)Buffer,
        MountPoint);
  }
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v15);
  if ( MountPoint >= 0 && v1 )
  {
    if ( (unsigned int)CMtPtLocal::IsBitLockerPremiumSKU(v1) )
    {
      v0 = 1;
    }
    else
    {
      v12 = *((_QWORD *)v1 + 72);
      if ( v12 && (*(_BYTE *)(v12 + 76) & 0x10) != 0 && (unsigned int)CMtPtLocal::IsBitLockerInitialized(v5) )
        v0 = (unsigned int)CMtPtLocal::IsBitLockerDecrypting(v13) == 0;
    }
  }
LABEL_9:
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v14);
  return v0;
}

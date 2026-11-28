/*
 * XREFs of ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x18027ADDC
 * Callers:
 *     ?Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802754A0 (-Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@P.c)
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180275520 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A83C8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800EEF24 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FF0E4 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x1801B9AA4 (WPP_SF_Sd.c)
 *     WPP_SF_l @ 0x18028AC7C (WPP_SF_l.c)
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ @ 0x1802E341C (-IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ @ 0x1802E3438 (-IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ @ 0x1802E3474 (-IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ.c)
 */

__int64 __fastcall CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned(bool *a1)
{
  CMtPtLocal *v2; // rbx
  UINT SystemWindowsDirectoryW; // eax
  signed int Error; // eax
  int MountPoint; // edi
  CPublishedItemsService *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // r9d
  int LocalMountPoint; // eax
  __int64 v10; // rdx
  CMtPtLocal *v11; // rcx
  __int64 v12; // r8
  CMtPtLocal *v13; // rcx
  int v15; // [rsp+20h] [rbp-E0h]
  CMtPtLocal *v16; // [rsp+30h] [rbp-D0h] BYREF
  CMountPoint *v17; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = 0LL;
  v16 = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  *a1 = 0;
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( !SystemWindowsDirectoryW )
  {
    Error = ResultFromKnownLastError();
    MountPoint = Error;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    {
LABEL_10:
      if ( MountPoint < 0 )
        goto LABEL_25;
      goto LABEL_11;
    }
    v7 = 12;
    v8 = Error;
LABEL_9:
    WPP_SF_d(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_80a81d5efbac3be627c8afa639715a62_Traceguids, v8);
    goto LABEL_10;
  }
  if ( SystemWindowsDirectoryW > 0x104 )
  {
    MountPoint = -2147024785;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    {
      goto LABEL_25;
    }
    v7 = 13;
    v8 = -2147024785;
    goto LABEL_9;
  }
LABEL_11:
  v17 = 0LL;
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v17);
  MountPoint = CMountPoint::GetMountPoint((__int64)Buffer, 1u, &v17);
  if ( MountPoint < 0
    || (Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v16),
        LocalMountPoint = CMountPoint::GetLocalMountPoint(v17, &v16),
        v2 = v16,
        MountPoint = LocalMountPoint,
        LocalMountPoint < 0) )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v15 = MountPoint;
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        (__int64)&WPP_80a81d5efbac3be627c8afa639715a62_Traceguids,
        Buffer);
    }
  }
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v17);
  if ( MountPoint >= 0 && v2 )
  {
    if ( (unsigned int)CMtPtLocal::IsBitLockerInitialized(v2)
      && !(unsigned int)CMtPtLocal::IsBitLockerDecrypting(v11)
      && !(unsigned int)CMtPtLocal::IsBitLockerPreProvisioned(v13) )
    {
      *a1 = 1;
    }
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), v10, v12, *a1, v15);
    }
  }
LABEL_25:
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v16);
  return (unsigned int)MountPoint;
}

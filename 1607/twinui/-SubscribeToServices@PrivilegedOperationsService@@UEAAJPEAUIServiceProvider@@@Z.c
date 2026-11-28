/*
 * XREFs of ?SubscribeToServices@PrivilegedOperationsService@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D04D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedDesktopOperations@@VCPrivilegedPresentationOperations@@VCPrivilegedNotificationOperations@@VCPrivilegedArrangementOperations@@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z @ 0x1800D0AB8 (-PublishPrivilegedOperations@-$PrivilegedOperationsServiceBase@VCPrivilegedDesktopOperations@@VC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PrivilegedOperationsService::SubscribeToServices(
        PrivilegedOperationsService *this,
        struct IServiceProvider *a2)
{
  __int64 *v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r9
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // [rsp+28h] [rbp-E0h]
  char *v11; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD v13[32]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+258h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  v12[1] = -2LL;
  v13[0] = GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a;
  v13[1] = GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd;
  v13[2] = GUID_4675e67d_4b28_4692_bbd5_874fee2ae80e;
  v13[3] = GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd;
  v13[4] = GUID_05ac56a6_baf7_414f_b92c_7156052701de;
  v13[5] = GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f;
  v13[6] = GUID_2c08adf0_a386_4b35_9250_0fe183476fcc;
  v13[7] = GUID_1258a377_0646_40fd_b5fc_b642b81befba;
  v13[8] = GUID_2c08adf0_a386_4b35_9250_0fe183476fcc;
  v13[9] = GUID_bf813bd9_98b6_45da_a60e_ac905433da90;
  v13[10] = GUID_2c08adf0_a386_4b35_9250_0fe183476fcc;
  v13[11] = GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd;
  v13[12] = *(_OWORD *)&SID_ViewEventDispatcher.Revision;
  v13[13] = GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f;
  v13[14] = *(_OWORD *)&SID_ViewEventDispatcher.Revision;
  v13[15] = GUID_3dc37409_1289_4110_adb6_a03083c66a7d;
  v13[16] = *(_OWORD *)&SID_ViewEventDispatcher.Revision;
  v13[17] = GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727;
  v13[18] = GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219;
  v13[19] = GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727;
  v13[20] = GUID_267942a2_c5d7_429f_9c5b_8bf295b37db5;
  v13[21] = GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727;
  v13[22] = GUID_82467e7f_e743_4e2f_bf0b_20adcadf3217;
  v13[23] = GUID_a993a76e_0909_48bb_b0e9_4d8236263896;
  v13[24] = IID_ILockScreenViewManager;
  v13[25] = GUID_6ec37be6_2b14_42f6_a784_9f0d47b222d2;
  v13[26] = IID_IAboveLockViewManager;
  v13[27] = GUID_6ec37be6_2b14_42f6_a784_9f0d47b222d2;
  v13[28] = GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8;
  v13[29] = GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f;
  v13[30] = GUID_8982be9d_1779_4400_a6ab_c69244842534;
  v13[31] = GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f;
  v4 = (__int64 *)v13;
  while ( 1 )
  {
    v12[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    LODWORD(v11) = ((__int64 (__fastcall *)(struct IServiceProvider *, __int64 *, GUID *, __int64 *))a2->QueryService)(
                     a2,
                     v4,
                     &GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db,
                     v12);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v11,
            L"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
            (const unsigned __int16 *)0x2D2,
            v5,
            0LL) )
      break;
    LODWORD(v11) = PrivilegedOperationsServiceBase<CPrivilegedDesktopOperations,CPrivilegedPresentationOperations,CPrivilegedNotificationOperations,CPrivilegedArrangementOperations,CPrivilegedForegroundOperations,CPrivilegedTabletModeOperations,CPrivilegedSizeConstraintsOperations,PrivilegedWindowOwnershipOperations,PrivilegedHotkeyOperations>::PublishPrivilegedOperations(
                     (char *)this + 96,
                     v12[0],
                     v4 + 2);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v11,
            L"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
            (const unsigned __int16 *)0x2D5,
            v6,
            0LL) )
    {
      v8 = (unsigned int)v11;
      if ( (int)v11 >= 0 )
        goto LABEL_11;
      v9 = 725LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    v4 += 4;
    if ( v4 == &v14 )
      return 0LL;
  }
  v8 = (unsigned int)v11;
  if ( (int)v11 >= 0 )
    goto LABEL_11;
  v9 = 722LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
    (const char *)v8,
    v10);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return v8;
}

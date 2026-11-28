/*
 * XREFs of ?InitializePrivilegedOperationsForIam@PrivilegedOperationsService@@QEAAJPEAUIPrivilegedOperationsConsumer@@@Z @ 0x1800D072C
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ @ 0x18007AF78 (-RuntimeClassInitialize@CApplicationManager@@QEAAJXZ.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedDesktopOperations@@VCPrivilegedPresentationOperations@@VCPrivilegedNotificationOperations@@VCPrivilegedArrangementOperations@@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z @ 0x1800D0AB8 (-PublishPrivilegedOperations@-$PrivilegedOperationsServiceBase@VCPrivilegedDesktopOperations@@VC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall PrivilegedOperationsService::InitializePrivilegedOperationsForIam(
        PrivilegedOperationsService *this,
        struct IPrivilegedOperationsConsumer *a2)
{
  struct PrivilegedOperationsService *v2; // rax
  __int64 *v3; // rbx
  char *v5; // rsi
  __int64 v6; // r9
  unsigned int v8; // ebx
  int v9; // [rsp+20h] [rbp-98h]
  char *v10; // [rsp+30h] [rbp-88h] BYREF
  _OWORD v11[6]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v12; // [rsp+A0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = PrivilegedOperationsService::s_this;
  v3 = (__int64 *)v11;
  *((_BYTE *)PrivilegedOperationsService::s_this + 216) = 1;
  v5 = (char *)v2 + 136;
  v11[0] = GUID_02d40f3e_548a_4be9_adfe_5c0ffeae1bc8;
  v11[1] = GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f;
  v11[2] = GUID_3dc37409_1289_4110_adb6_a03083c66a7d;
  v11[3] = GUID_bf813bd9_98b6_45da_a60e_ac905433da90;
  v11[4] = GUID_6ec37be6_2b14_42f6_a784_9f0d47b222d2;
  v11[5] = GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd;
  while ( 1 )
  {
    LODWORD(v10) = PrivilegedOperationsServiceBase<CPrivilegedDesktopOperations,CPrivilegedPresentationOperations,CPrivilegedNotificationOperations,CPrivilegedArrangementOperations,CPrivilegedForegroundOperations,CPrivilegedTabletModeOperations,CPrivilegedSizeConstraintsOperations,PrivilegedWindowOwnershipOperations,PrivilegedHotkeyOperations>::PublishPrivilegedOperations(
                     v5,
                     a2,
                     v3);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v10,
            L"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
            (const unsigned __int16 *)0x2EE,
            v6,
            0LL) )
      break;
    v3 += 2;
    if ( v3 == &v12 )
      return 0LL;
  }
  v8 = (unsigned int)v10;
  if ( (int)v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2EE,
      (unsigned int)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
      (const char *)(unsigned int)v10,
      v9);
  return v8;
}

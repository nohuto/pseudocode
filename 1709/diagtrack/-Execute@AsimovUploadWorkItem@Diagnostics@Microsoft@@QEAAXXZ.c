/*
 * XREFs of ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ @ 0x180057F2C
 * Callers:
 *     ?UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180051E40 (-UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@P.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18004FC74 (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800504D0 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005811C (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180058E74 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800592CC (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UploadOneItem@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18005A58C (-UploadOneItem@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?WaitForBackoffTimeoutOrPreemption@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18005A790 (-WaitForBackoffTimeoutOrPreemption@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEBG_N@Z @ 0x18009CA4C (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEBG_N@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009CB0C (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009CB64 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18009CECC (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Execute(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  unsigned int CurrentBackoffSeconds; // eax
  wil *v3; // rcx
  unsigned int v4; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-108h] BYREF
  Microsoft::Diagnostics::AsimovUploadWorkItem *v6; // [rsp+28h] [rbp-100h]
  __int64 v7; // [rsp+30h] [rbp-F8h]
  _BYTE *v8; // [rsp+38h] [rbp-F0h]
  char v9; // [rsp+40h] [rbp-E8h]
  _BYTE v10[192]; // [rsp+50h] [rbp-D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v7 = -2LL;
  v6 = this;
  try
  {
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::UtcWatchdogActionWrapper(
      (Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v5,
      0x1B7740u);
    Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
      (Microsoft::Diagnostics::PdcNetworkActivation *)v10,
      *(&xmmword_18026EB88 + 1),
      L"AsimovUploader",
      0);
    v8 = v10;
    v9 = 1;
    Microsoft::Diagnostics::PdcNetworkActivation::Activate((Microsoft::Diagnostics::PdcNetworkActivation *)v10);
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart(this);
    while ( 1 )
    {
      CurrentBackoffSeconds = Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds((Microsoft::Diagnostics::AsimovUploadWorkItem *)((char *)this + 56));
      if ( !Microsoft::Diagnostics::AsimovUploadWorkItem::WaitForBackoffTimeoutOrPreemption(this, CurrentBackoffSeconds) )
        break;
      if ( !Microsoft::Diagnostics::AsimovUploadWorkItem::UploadOneItem(this) )
      {
        *((_DWORD *)this + 10) = 0;
        break;
      }
      if ( Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds((Microsoft::Diagnostics::AsimovUploadWorkItem *)((char *)this + 56)) == -1
        || GetTickCount64() - *((_QWORD *)this + 120) > 0x124F80 && !*((_BYTE *)this + 1) )
      {
        *((_DWORD *)this + 10) = 1;
        break;
      }
    }
    Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion(this);
    Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(v10, 0xFFFFFFFFLL);
    Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v10);
    Microsoft::Diagnostics::UtcWatchdogActionWrapper::~UtcWatchdogActionWrapper((Microsoft::Diagnostics::UtcWatchdogActionWrapper *)v5);
  }
  catch ( ... )
  {
    v4 = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      65LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)v4);
    *((_DWORD *)v6 + 10) = 1;
  }
}

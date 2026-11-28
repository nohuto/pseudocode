/*
 * XREFs of ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z @ 0x1803E573C
 * Callers:
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1803E9100 (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180090668 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800906F0 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x1801B9678 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 */

__int64 __fastcall ConflictDialogData_CreateInstanceOnNewSTAThread(struct IConflictDialogDataResponse **a1)
{
  __int64 *v2; // rax
  __int64 *v3; // rbx
  int v4; // edi
  signed int Error; // eax
  CPublishedItemsService *v6; // rcx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF

  *a1 = 0LL;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids);
  }
  v9 = 0LL;
  v8 = -2147467259;
  v2 = (__int64 *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = v3 == 0LL ? 0x8007000E : 0;
  if ( !v3 )
    goto LABEL_12;
  v3[1] = (__int64)&v8;
  *v3 = (__int64)&v9;
  if ( !SHCreateThread(
          CConflictDialogData::s_DialogDataWorkerProc,
          v3,
          0x78u,
          CConflictDialogData::s_CreateAndMarshalOnNewSTASyncProc) )
  {
    Error = ResultFromKnownLastError();
    v4 = Error;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    {
LABEL_13:
      if ( v4 >= 0 )
        goto LABEL_17;
      goto LABEL_14;
    }
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x4Eu,
      (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
      Error);
LABEL_12:
    v6 = WPP_GLOBAL_Control;
    goto LABEL_13;
  }
  v4 = v8;
  v3 = 0LL;
  if ( v8 >= 0 )
  {
    *a1 = 0LL;
    v4 = -2147467259;
    if ( v9 )
      v4 = CMarshaledInterface::_Unmarshal(
             (CMarshaledInterface *)&v9,
             &GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566,
             (void **)a1,
             1);
    goto LABEL_12;
  }
  v6 = WPP_GLOBAL_Control;
LABEL_14:
  if ( v6 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 2) != 0 )
    WPP_SF_d(*((_QWORD *)v6 + 2), 0x4Fu, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, v4);
LABEL_17:
  if ( v3 )
  {
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v3 + 2);
    CZeroInitNew::operator delete(v3);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v9);
  return (unsigned int)v4;
}

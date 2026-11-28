/*
 * XREFs of ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z @ 0x1804775F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18011D408 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x18025D1A0 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     WPP_SF_ @ 0x18027ADA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     ??0CConflictDialogData@@IEAA@XZ @ 0x18046EFB0 (--0CConflictDialogData@@IEAA@XZ.c)
 */

__int64 __fastcall CConflictDialogData::s_CreateAndMarshalOnNewSTASyncProc(LPVOID a1)
{
  CConflictDialogData *v2; // rax
  CConflictDialogData *v3; // rdi
  int Error; // ebx
  HANDLE EventW; // rax
  __int64 (__fastcall **v6)(CConflictDialogData *, GUID *, IUnknown **); // rax
  IUnknown *v8; // [rsp+20h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x50u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids);
  v2 = (CConflictDialogData *)operator new((DirectUI *)0x80, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
    v3 = CConflictDialogData::CConflictDialogData(v2);
  else
    v3 = 0LL;
  if ( v3 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)v3 + 15) = EventW;
    if ( !EventW )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_15;
    }
    v6 = *(__int64 (__fastcall ***)(CConflictDialogData *, GUID *, IUnknown **))v3;
    v8 = 0LL;
    Error = (*v6)(v3, &GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566, &v8);
    if ( Error >= 0 )
      Error = CMarshaledInterface::Marshal(*(__int64 **)a1, &GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566, v8, 1);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
    if ( Error >= 0 )
      Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)a1 + 2, (__int64)v3);
    else
LABEL_15:
      (*(void (__fastcall **)(CConflictDialogData *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    Error = -2147024882;
  }
  **((_DWORD **)a1 + 1) = Error;
  *((_QWORD *)a1 + 1) = 0LL;
  *(_QWORD *)a1 = 0LL;
  if ( Error < 0
    && WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x51u,
      (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
      Error);
  }
  return 0LL;
}

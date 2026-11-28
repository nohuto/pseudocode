/*
 * XREFs of RunFileDlg @ 0x18014B500
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AAB08 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AAB54 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     SHTestTokenMembership @ 0x1800D8060 (SHTestTokenMembership.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180126630 (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1801267BC (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     SHFusionDialogBoxParam @ 0x18014B470 (SHFusionDialogBoxParam.c)
 *     ??$?0$$$V@RunDialog@RunDialogLoggingTelemetry@@AEAA@U?$integral_constant@D$00@wistd@@PEBD@Z @ 0x18014B758 (--$-0$$$V@RunDialog@RunDialogLoggingTelemetry@@AEAA@U-$integral_constant@D$00@wistd@@PEBD@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18014BA94 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IsLUAEnabled @ 0x180245850 (IsLUAEnabled.c)
 */

__int64 __fastcall RunFileDlg(HWND hWndParent, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  HRESULT v10; // ebp
  _DWORD *v11; // rdi
  unsigned __int16 v12; // bx
  int v13; // eax
  unsigned int Error; // eax
  LPVOID pv; // [rsp+30h] [rbp-178h] BYREF
  _QWORD v17[40]; // [rsp+40h] [rbp-168h] BYREF

  v10 = SHCoInitialize();
  v11 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
  if ( v11 )
  {
    v11[2] = 1;
    *(_QWORD *)v11 = &CRunDlg::`vftable';
    TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((TraceLoggingCorrelationVector *)(v11 + 24));
  }
  else
  {
    v11 = 0LL;
  }
  if ( !v11 )
    goto LABEL_15;
  TelemetryCorrelationVector::Increment((char **)&pv, (TraceLoggingCorrelationVector *)(v11 + 24));
  RunDialogLoggingTelemetry::RunDialog::RunDialog((struct wil::details::IFailureCallback *)v17);
  if ( pv )
    CoTaskMemFree(pv);
  *((_QWORD *)v11 + 4) = a3;
  *((_QWORD *)v11 + 6) = a5;
  v11[14] = a6;
  *((_QWORD *)v11 + 3) = a2;
  *((_QWORD *)v11 + 5) = a4;
  v11[22] = SHTestTokenMembership(0LL, 0x220u);
  if ( SHRestricted(REST_RUNDLGMEMCHECKBOX) )
    v11[14] &= ~0x20u;
  else
    v11[14] |= 0x20u;
  v12 = 1003;
  if ( v11[22] )
  {
    if ( (unsigned int)IsLUAEnabled() && (a6 & 0x40) != 0 )
    {
      v12 = 1011;
      goto LABEL_10;
    }
    v12 = 1005;
  }
  v11[14] &= ~0x40u;
LABEL_10:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Explorer_StartMenu_RunDialog_Stop);
  v13 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)v12, hWndParent, (DLGPROC)RunDlgProc, (LPARAM)v11);
  if ( v13 < 0 )
    Error = ResultFromKnownLastError();
  else
    Error = v13 == 0;
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v17, Error);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 16LL))(v11);
  v17[0] = &RunDialogLoggingTelemetry::RunDialog::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(v17);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>(v17);
LABEL_15:
  if ( !v10 )
    CoUninitialize();
  return 0LL;
}

/*
 * XREFs of RunFileDlg @ 0x1800EEC80
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18007DFB0 (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x18007E1A8 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     SHTestTokenMembership @ 0x1800C18B0 (SHTestTokenMembership.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     SHFusionDialogBoxParam @ 0x1800EEBFC (SHFusionDialogBoxParam.c)
 *     ?StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x1800EEDE0 (-StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800EEED0 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     IsLUAEnabled @ 0x1801EA7A4 (IsLUAEnabled.c)
 *     ??1?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18022B178 (--1-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18022B70C (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18022CDA8 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 */

__int64 __fastcall RunFileDlg(HWND hWndParent, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  HRESULT v10; // r15d
  _DWORD *v11; // rdi
  char *v12; // rbx
  __int64 v13; // rcx
  unsigned __int16 v14; // bx
  int v15; // eax
  unsigned int Error; // eax
  LPVOID pv; // [rsp+30h] [rbp-188h] BYREF
  _QWORD v19[40]; // [rsp+40h] [rbp-178h] BYREF

  v10 = SHCoInitialize();
  v11 = DirectUI::HAllocAndZero((DirectUI *)0x100);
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
    goto LABEL_22;
  v12 = *TelemetryCorrelationVector::Increment((char **)&pv, (TraceLoggingCorrelationVector *)(v11 + 24));
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v19);
  v19[0] = &RunDialogLoggingTelemetry::RunDialog::`vftable';
  RunDialogLoggingTelemetry::RunDialog::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::RunDialog *)v19,
    v12);
  if ( pv )
    CoTaskMemFree(pv);
  *((_QWORD *)v11 + 5) = a4;
  *((_QWORD *)v11 + 6) = a5;
  v11[14] = a6;
  *((_QWORD *)v11 + 3) = a2;
  *((_QWORD *)v11 + 4) = a3;
  v11[22] = SHTestTokenMembership(0LL, 0x220u);
  if ( SHRestricted(REST_RUNDLGMEMCHECKBOX) )
    v11[14] &= ~0x20u;
  else
    v11[14] |= 0x20u;
  v14 = 1003;
  if ( v11[22] )
  {
    if ( (unsigned int)IsLUAEnabled() && (a6 & 0x40) != 0 )
    {
      v14 = 1011;
      goto LABEL_10;
    }
    v14 = 1005;
  }
  v11[14] &= ~0x40u;
LABEL_10:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v13, &Explorer_StartMenu_RunDialog_Stop);
  v15 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)v14, hWndParent, (DLGPROC)RunDlgProc, (LPARAM)v11);
  if ( v15 < 0 )
    Error = ResultFromKnownLastError();
  else
    Error = v15 == 0;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v19, Error);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 16LL))(v11);
  v19[0] = &RunDialogLoggingTelemetry::RunDialog::`vftable';
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v19);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(v19);
LABEL_22:
  if ( !v10 )
    CoUninitialize();
  return 0LL;
}

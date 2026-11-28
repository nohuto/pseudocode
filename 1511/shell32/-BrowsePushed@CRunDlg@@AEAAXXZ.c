/*
 * XREFs of ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x18027B524
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18014C440 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180126630 (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     EnableOKButtonFromID @ 0x18014C6F4 (EnableOKButtonFromID.c)
 *     ?Instance@RunDialogLoggingTelemetry@@KAPEAV1@XZ @ 0x18014C8D4 (-Instance@RunDialogLoggingTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x18027BDAC (-StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18027C0F0 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 */

void __fastcall CRunDlg::BrowsePushed(CRunDlg *this)
{
  HWND v1; // rdi
  char *v3; // rbx
  struct RunDialogLoggingTelemetry *v4; // rax
  int FileNameFromBrowsePszOnly; // eax
  int v6; // edx
  int v7; // ebx
  HWND DlgItem; // rax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v10[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[64]; // [rsp+190h] [rbp+90h] BYREF
  WCHAR String[264]; // [rsp+210h] [rbp+110h] BYREF

  v1 = (HWND)*((_QWORD *)this + 2);
  GetDlgItemTextW(v1, 12298, String, 260);
  PathUnquoteSpacesW(String);
  LoadStringW(g_hinst, 0x2337u, Buffer, 64);
  v3 = *TelemetryCorrelationVector::Increment((char **)&pv, (CRunDlg *)((char *)this + 96));
  v4 = RunDialogLoggingTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v10,
    *((_QWORD *)v4 + 1),
    (__int64)"BrowseDialog");
  v10[0] = &RunDialogLoggingTelemetry::BrowseDialog::`vftable';
  RunDialogLoggingTelemetry::BrowseDialog::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::BrowseDialog *)v10,
    v3);
  if ( pv )
    CoTaskMemFree(pv);
  FileNameFromBrowsePszOnly = _GetFileNameFromBrowsePszOnly(
                                v1,
                                String,
                                0x104u,
                                *((const unsigned __int16 **)this + 4),
                                L"exe",
                                0LL,
                                Buffer,
                                0);
  v6 = FileNameFromBrowsePszOnly;
  if ( FileNameFromBrowsePszOnly == -2147023673 )
    v6 = 1;
  v7 = FileNameFromBrowsePszOnly;
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v10, v6);
  if ( v7 >= 0 )
  {
    PathQuoteSpacesW(String);
    SetDlgItemTextW(v1, 12298, String);
    EnableOKButtonFromID(v1, 12298);
    DlgItem = GetDlgItem(v1, 1);
    SendMessageW(v1, 0x28u, (WPARAM)DlgItem, 1LL);
  }
  v10[0] = &RunDialogLoggingTelemetry::BrowseDialog::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v10);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v10);
}

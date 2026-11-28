/*
 * XREFs of ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800C93A4
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800C8BE0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800C9708 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800CBE70 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_b9040b4f860c89f38a76563269518c37_::operator() @ 0x180111C20 (_lambda_b9040b4f860c89f38a76563269518c37_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_ReleaseImageServices(CListViewHost *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v7[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v8; // [rsp+38h] [rbp-20h]
  const char *v9; // [rsp+40h] [rbp-18h]
  __int16 v10; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 114) )
  {
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      *(_QWORD *)v7 = retaddr;
      v8 = "shell\\shell32\\listviewhost.cpp";
      v9 = "ReleaseImageServices";
      v10 = 4095;
      v12 = v2;
      wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v2, 0LL);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5);
      v3 = lambda_b9040b4f860c89f38a76563269518c37_::operator()(&v12);
      if ( v3 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v3,
          (int)v5,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (unsigned int)v7,
          *(const struct DiagnosticsInfo **)v5);
      if ( *(_QWORD *)v5 )
        *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 114) + 152LL))(
      *((_QWORD *)this + 114),
      *((unsigned int *)this + 230));
    *((_DWORD *)this + 230) = 0;
    v4 = *((_QWORD *)this + 114);
    *((_QWORD *)this + 114) = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}

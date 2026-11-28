/*
 * XREFs of ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800CA990
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800CDA90 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ??4?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z @ 0x1800D0044 (--4-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertyBag@@@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

__int64 __fastcall CListViewHost::OnSettingsSave(CListViewHost *this, struct IPropertyBag *a2)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ebx
  HWND v9; // rcx
  int v10[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+2Ch] [rbp-3Ch]
  unsigned int v12[2]; // [rsp+30h] [rbp-38h] BYREF
  const char *v13; // [rsp+38h] [rbp-30h]
  const char *v14; // [rsp+40h] [rbp-28h]
  __int16 v15; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !*((_QWORD *)this + 102) )
    return 2147942421LL;
  if ( !CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 80)) )
    goto LABEL_15;
  *(_QWORD *)v12 = retaddr;
  v13 = "shell\\shell32\\listviewhost.cpp";
  v14 = "OnSettingsSave";
  LOBYTE(v5) = 3;
  v15 = 2409;
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v6, v5, 1LL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
  Microsoft::WRL::ComPtr<IPropertyBag>::operator=((char *)this + 376, a2);
  v7 = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)this + 144));
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x42,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v7);
  else
    v8 = 0;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x96B,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8);
  else
    v8 = 0;
  if ( v8 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (int)v10,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (unsigned int)v12,
      *(const struct DiagnosticsInfo **)v10);
  if ( *(_QWORD *)v10 )
  {
    v6 = v11;
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  }
  if ( v8 >= 0 )
  {
    if ( *((_BYTE *)this + 705) )
    {
      v9 = (HWND)*((_QWORD *)this + 93);
      *((_BYTE *)this + 705) = 0;
      KillTimer(v9, 1uLL);
    }
LABEL_15:
    wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v6, 0LL, 1LL);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x96E,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}

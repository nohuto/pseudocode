/*
 * XREFs of ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x180060364
 * Callers:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x18005F97C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180061780 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18009F5A0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconLayoutEngine::SaveDataModelToPropertyBag(IconLayoutEngine *this)
{
  DesktopIconLayoutDataModel *v2; // rcx
  __int64 (__fastcall *v3)(DesktopIconLayoutDataModel *__hidden, struct IStream *); // rax
  int v4; // eax
  unsigned int v5; // ebx
  DWORD LowPart; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  HRESULT v10; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14[2]; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)v14 = SHCreateMemStream(0LL, 0);
  if ( !*(_QWORD *)v14 )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL,
      0);
    goto LABEL_8;
  }
  v2 = (DesktopIconLayoutDataModel *)*((_QWORD *)this + 2);
  v3 = *(__int64 (__fastcall **)(DesktopIconLayoutDataModel *__hidden, struct IStream *))(*(_QWORD *)v2 + 8LL);
  if ( v3 == DesktopIconLayoutDataModel::Save )
    v4 = DesktopIconLayoutDataModel::Save(v2, *(struct IStream **)v14);
  else
    v4 = v3(v2, *(struct IStream **)v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v12 = (unsigned int)v4;
    v13 = 94LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v12,
      v14[0]);
    goto LABEL_8;
  }
  pui.QuadPart = 0LL;
  IStream_Size(*(IStream **)v14, &pui);
  LowPart = pui.LowPart;
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v7, 0LL, 1LL);
  LOBYTE(v8) = 101;
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v9, v8, LowPart);
  v10 = IStream_Reset(*(IStream **)v14);
  v5 = v10;
  if ( v10 < 0 )
  {
    v13 = 102LL;
LABEL_14:
    v12 = (unsigned int)v10;
    goto LABEL_15;
  }
  v10 = PSPropertyBag_WriteStream(*((IPropertyBag **)this + 29), L"IconLayouts", *(IStream **)v14);
  v5 = v10;
  if ( v10 < 0 )
  {
    v13 = 104LL;
    goto LABEL_14;
  }
  v5 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(v14);
  return v5;
}

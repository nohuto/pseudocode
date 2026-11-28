/*
 * XREFs of ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1800CE2DC
 * Callers:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800CDA90 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x1800CE608 (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@SAXW4Reporti.c)
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1800CF9D0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconLayoutEngine::SaveDataModelToPropertyBag(IconLayoutEngine *this)
{
  DesktopIconLayoutDataModel *v2; // rcx
  __int64 (__fastcall *v3)(DesktopIconLayoutDataModel *__hidden, struct IStream *); // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  HRESULT v7; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11[2]; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)v11 = SHCreateMemStream(0LL, 0);
  if ( !*(_QWORD *)v11 )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_8;
  }
  v2 = (DesktopIconLayoutDataModel *)*((_QWORD *)this + 2);
  v3 = *(__int64 (__fastcall **)(DesktopIconLayoutDataModel *__hidden, struct IStream *))(*(_QWORD *)v2 + 8LL);
  if ( v3 == DesktopIconLayoutDataModel::Save )
    v4 = DesktopIconLayoutDataModel::Save(v2, *(struct IStream **)v11);
  else
    v4 = v3(v2, *(struct IStream **)v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 94LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v9);
    goto LABEL_8;
  }
  pui.QuadPart = 0LL;
  IStream_Size(*(IStream **)v11, &pui);
  LOBYTE(v6) = 101;
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(v6, pui.LowPart);
  v7 = IStream_Reset(*(IStream **)v11);
  v5 = v7;
  if ( v7 < 0 )
  {
    v10 = 102LL;
LABEL_14:
    v9 = (unsigned int)v7;
    goto LABEL_15;
  }
  v7 = PSPropertyBag_WriteStream(*((IPropertyBag **)this + 29), L"IconLayouts", *(IStream **)v11);
  v5 = v7;
  if ( v7 < 0 )
  {
    v10 = 104LL;
    goto LABEL_14;
  }
  v5 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v11);
  return v5;
}

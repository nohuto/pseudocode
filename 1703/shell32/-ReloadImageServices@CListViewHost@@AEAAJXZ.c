/*
 * XREFs of ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800C9708
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800C7320 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800CBE70 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18007CCD4 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_aae198e340d9b76099c0f09273a24a53___ @ 0x1800C6564 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_aae198e340d9b76099c0f09273a24a53__.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800C93A4 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800C9824 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800C99CC (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800C9D08 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x1800C9D30 (-SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::ReloadImageServices(CListViewHost *this)
{
  int Object; // edi
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CListViewHost *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 112) )
    return 2147942421LL;
  CListViewHost::_ReleaseImageServices(this);
  Object = IUnknown_QueryObject(
             *((struct IUnknown **)this + 112),
             &OID_ImageManager,
             &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
             (void **)this + 114);
  if ( Object < 0 )
  {
    v8 = 4118LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Object);
    return (unsigned int)Object;
  }
  Object = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 114) + 144LL))(
             *((_QWORD *)this + 114),
             *((_QWORD *)this + 137),
             (char *)this + 920);
  if ( Object < 0 )
  {
    v8 = 4121LL;
    goto LABEL_14;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v4, 0LL);
    Object = CListViewHost::PrepareImageManagersPerWorkArea(this);
    if ( Object < 0 )
    {
      v8 = 4128LL;
      goto LABEL_14;
    }
    v10 = this;
    v5 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_aae198e340d9b76099c0f09273a24a53___(
           this,
           (__int64)&v10);
    Object = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF21,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v5);
      v8 = 4130LL;
      goto LABEL_14;
    }
  }
  Object = CListViewHost::UpdateImagesPerWorkArea(this);
  if ( Object < 0 )
  {
    v8 = 4132LL;
    goto LABEL_14;
  }
  Object = CListViewHost::SetIconsOnlyPerWorkArea(this, (*((_DWORD *)this + 212) & 0x20) != 0);
  if ( Object < 0 )
  {
    v8 = 4133LL;
    goto LABEL_14;
  }
  v6 = CListViewHost::ResizeImageListsPerWorkArea(this);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x1026,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}

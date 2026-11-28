/*
 * XREFs of ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18005BFE8
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180059E70 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18005E660 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_7428625fe311367586e2d6c7c7b6310b___ @ 0x180059588 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_7428625fe311367586e2d6c7c7b6310b__.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x18005BD08 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005C0F8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005C26C (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005C5EC (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x18005C614 (-SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005ECE4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18006078C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::ReloadImageServices(CListViewHost *this)
{
  int Object; // edi
  CListViewHost *v4; // rcx
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CListViewHost *v11; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 111) )
    return 2147942421LL;
  CListViewHost::_ReleaseImageServices(this);
  Object = IUnknown_QueryObject(
             *((struct IUnknown **)this + 111),
             &OID_ImageManager,
             &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
             (void **)this + 113);
  if ( Object < 0 )
  {
    v8 = 3943LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Object,
      v9);
    return (unsigned int)Object;
  }
  Object = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 113) + 144LL))(
             *((_QWORD *)this + 113),
             *((_QWORD *)this + 136),
             (char *)this + 912);
  if ( Object < 0 )
  {
    v8 = 3946LL;
    goto LABEL_14;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    Object = CListViewHost::PrepareImageManagersPerWorkArea(v4);
    if ( Object < 0 )
    {
      v8 = 3953LL;
      goto LABEL_14;
    }
    v11 = this;
    v5 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_7428625fe311367586e2d6c7c7b6310b___(
           this,
           (__int64)&v11);
    Object = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE72,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v5,
        v9);
      v8 = 3955LL;
      goto LABEL_14;
    }
  }
  Object = CListViewHost::UpdateImagesPerWorkArea(this);
  if ( Object < 0 )
  {
    v8 = 3957LL;
    goto LABEL_14;
  }
  Object = CListViewHost::SetIconsOnlyPerWorkArea(this, (*((_DWORD *)this + 210) & 8) != 0);
  if ( Object < 0 )
  {
    v8 = 3958LL;
    goto LABEL_14;
  }
  v6 = CListViewHost::ResizeImageListsPerWorkArea(this);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xF77,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v6,
    v9);
  return v7;
}

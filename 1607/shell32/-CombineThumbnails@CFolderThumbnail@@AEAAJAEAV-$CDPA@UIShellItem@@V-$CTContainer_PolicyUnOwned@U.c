/*
 * XREFs of ?CombineThumbnails@CFolderThumbnail@@AEAAJAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180485EB0
 * Callers:
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180486250 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18002AE84 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x1800488CC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180486C2C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z @ 0x180487E58 (-_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z.c)
 */

__int64 __fastcall CFolderThumbnail::CombineThumbnails(__int64 a1, struct _DPA **a2, struct tagSIZE a3, HBITMAP *a4)
{
  HDC CompatibleDC; // rbx
  int v7; // r14d
  void **v8; // rax
  HGDIOBJ v9; // rax
  void *v10; // r12
  struct tagSIZE v11; // rsi
  signed int v12; // r15d
  struct _DPA *v13; // rcx
  signed int v14; // eax
  struct IShellItem *Ptr; // rax
  CFolderThumbnail *v16; // rcx
  int v17; // eax
  bool v18; // r9
  struct tagSIZE v20; // [rsp+30h] [rbp-30h] BYREF
  HBITMAP *v21; // [rsp+38h] [rbp-28h]
  HGDIOBJ h; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v23[2]; // [rsp+48h] [rbp-18h] BYREF
  struct tagSIZE v24; // [rsp+50h] [rbp-10h]

  v21 = a4;
  CompatibleDC = CreateCompatibleDC(0LL);
  if ( CompatibleDC )
  {
    h = 0LL;
    v20.cx = 256;
    v20.cy = 256;
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>::operator&(&h);
    v7 = Create32BitHBITMAP(CompatibleDC, &v20, 0LL, (HBITMAP *)v8);
    if ( v7 >= 0 )
    {
      v9 = SelectObject(CompatibleDC, h);
      v23[0] = 0;
      v23[1] = 0;
      v10 = v9;
      v24 = v20;
      SHFillRectClr(CompatibleDC, v23, 0xFFFFFFFFLL);
      v11 = v20;
      v12 = 0;
      do
      {
        v13 = *a2;
        if ( *a2 )
          v14 = *(_DWORD *)v13;
        else
          v14 = 0;
        if ( v12 >= v14 )
          break;
        Ptr = (struct IShellItem *)g_pfn_DPA_GetPtr(v13, v12);
        v17 = CFolderThumbnail::_SkewThumbnail(v16, v12++, Ptr, CompatibleDC, v11);
        v7 = v17;
      }
      while ( v17 >= 0 );
      SelectObject(CompatibleDC, v10);
      if ( v7 >= 0 )
        v7 = ScaleImageWithWIC(0LL, (HBITMAP)h, a3, v18, v21);
    }
    if ( h )
      DeleteObject(h);
    DeleteDC(CompatibleDC);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}

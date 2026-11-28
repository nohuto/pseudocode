/*
 * XREFs of ?LoadFonts@BadgeWindow@@AEAAJI@Z @ 0x18023A670
 * Callers:
 *     ?SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z @ 0x18023B0F0 (-SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z @ 0x18023A578 (-LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x18023B4DC (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x180339EF0 (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindow::LoadFonts(BadgeWindow *this, unsigned int scaleFactor)
{
  unsigned int v4; // r8d
  unsigned int v5; // r9d
  HFONT FontIndirectW; // rax
  __int64 v7; // rdx
  _WORD *v8; // rcx
  HRESULT v9; // ebx
  __int16 v10; // ax
  HFONT v11; // rax
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > v13; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C8h]
  _OWORD v15[5]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+98h] [rbp-70h]
  _BYTE lf[96]; // [rsp+A0h] [rbp-68h] OVERLAPPED BYREF
  int v18; // [rsp+100h] [rbp-8h]
  void *retaddr; // [rsp+130h] [rbp+28h]

  v14 = -2LL;
  memset_0(&lf[8], 0, 0x5CuLL);
  if ( !FontHelpers::LoadFontIndirectFromResource((tagLOGFONTW *)&lf[8], scaleFactor, v4, v5) )
    return 2147500037LL;
  v13.m_ptr = 0LL;
  FontIndirectW = CreateFontIndirectW((const LOGFONTW *)&lf[8]);
  wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
    &v13,
    (HBITMAP__ *)FontIndirectW);
  if ( !v13.m_ptr )
    return 2147500037LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>>::swap(
    &this->m_textFont,
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t> > > *)&v13);
  memset_0(v15, 0, 0x5CuLL);
  *(_OWORD *)&lf[8] = v15[0];
  *(_OWORD *)&lf[24] = v15[1];
  *(_OWORD *)&lf[40] = v15[2];
  *(_OWORD *)&lf[56] = v15[3];
  *(_OWORD *)&lf[72] = v15[4];
  *(_QWORD *)&lf[88] = v16;
  v18 = *(_DWORD *)lf;
  v7 = 32LL;
  v8 = &lf[36];
  v9 = 0;
  while ( v7 != -2147483614 )
  {
    v10 = *(_WORD *)((char *)v8 + (char *)L"Bitlocker MDL2 Assets" - &lf[36]);
    if ( !v10 )
      break;
    *v8++ = v10;
    if ( !--v7 )
    {
      --v8;
      v9 = -2147024774;
      break;
    }
  }
  *v8 = 0;
  if ( v9 >= 0 )
  {
    *(_DWORD *)&lf[8] = (int)(-17 * scaleFactor) / 100;
    *(_DWORD *)&lf[24] = 400;
    v11 = CreateFontIndirectW((const LOGFONTW *)&lf[8]);
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
      &v13,
      (HBITMAP__ *)v11);
    if ( v13.m_ptr )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>>::swap(
        &this->m_glyphFont,
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t> > > *)&v13);
      v9 = 0;
      goto LABEL_12;
    }
    return 2147500037LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x18Bu,
    "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
    v9);
LABEL_12:
  if ( v13.m_ptr )
    DeleteObject(v13.m_ptr);
  return (unsigned int)v9;
}

/*
 * XREFs of ?EnsureFont@BadgeWindow@@AEAAJI@Z @ 0x180353530
 * Callers:
 *     ?SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z @ 0x180354620 (-SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x18001FCB0 (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180352E6C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@Y.c)
 *     ?LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z @ 0x180353B54 (-LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindow::EnsureFont(HGDIOBJ *this, unsigned int a2)
{
  HFONT v4; // rax
  HGDIOBJ v6; // [rsp+38h] [rbp-39h] BYREF
  HGDIOBJ ho[3]; // [rsp+40h] [rbp-31h] BYREF
  LOGFONTW lf; // [rsp+58h] [rbp-19h] BYREF

  ho[1] = (HGDIOBJ)-2LL;
  memset_0(&lf, 0, sizeof(lf));
  if ( !(unsigned __int8)FontHelpers::LoadFontIndirectFromResource(&lf, a2) )
    return 2147500037LL;
  v6 = 0LL;
  v4 = CreateFontIndirectW(&lf);
  wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
    &v6,
    v4);
  if ( !v6 )
    return 2147500037LL;
  ho[0] = this[12];
  this[12] = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>>::operator=(
    this + 12,
    &v6);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>>::operator=(
    &v6,
    ho);
  if ( ho[0] )
    DeleteObject(ho[0]);
  if ( v6 )
    DeleteObject(v6);
  return 0LL;
}

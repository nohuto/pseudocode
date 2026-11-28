/*
 * XREFs of ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x1804D7318
 * Callers:
 *     ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x180082160 (-Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@PEA_N2@Z @ 0x1800A99A8 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@P.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180080558 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopDictionary::IsDesktopLinkTarget(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        bool *a3)
{
  unsigned __int64 v3; // rbx
  int Desktop; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct DesktopData *v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  *a3 = 0;
  if ( !*((_QWORD *)this + 8) )
    return 0LL;
  while ( 1 )
  {
    Desktop = DesktopDictionary::GetDesktop(this, v3, &v11);
    v8 = Desktop;
    if ( Desktop < 0 )
      break;
    if ( v11 != a2 && *((_QWORD *)v11 + 12) && *((const struct DesktopData **)v11 + 12) == a2 )
    {
      *a3 = 1;
      return 0LL;
    }
    if ( ++v3 >= *((_QWORD *)this + 8) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x12E,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktop);
  return v8;
}

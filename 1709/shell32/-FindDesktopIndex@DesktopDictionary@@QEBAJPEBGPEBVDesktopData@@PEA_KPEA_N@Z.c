/*
 * XREFs of ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x1800C1C94
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800BF8BC (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800C01D8 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C1220 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C147C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x1800C33B4 (-ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800C10FC (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800C3468 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopDictionary::FindDesktopIndex(
        DesktopDictionary *this,
        LPCWSTR lpString2,
        const struct DesktopData *a3,
        unsigned __int64 *a4,
        bool *a5)
{
  unsigned __int64 v5; // rdi
  int Desktop; // eax
  unsigned int v11; // ebx
  WCHAR *v12; // rbx
  struct DesktopData *v14; // [rsp+20h] [rbp-58h] BYREF
  LPCWSTR lpString1; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = 0LL;
  *a5 = 0;
  if ( !*((_QWORD *)this + 8) )
    return 0LL;
  while ( 1 )
  {
    Desktop = DesktopDictionary::GetDesktop(this, v5, &v14);
    v11 = Desktop;
    if ( Desktop < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD4,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)Desktop);
      return v11;
    }
    if ( a3 != v14 && *((_QWORD *)v14 + 6) )
      break;
LABEL_12:
    if ( ++v5 >= *((_QWORD *)this + 8) )
      return 0LL;
  }
  DesktopData::GetDesktopKey(v14, &lpString1);
  v12 = (WCHAR *)lpString1;
  if ( !lpString1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  if ( lstrcmpW(lpString1, lpString2) )
  {
    if ( v12 )
      CoTaskMemFree(v12);
    goto LABEL_12;
  }
  *a5 = 1;
  *a4 = v5;
  if ( v12 )
    CoTaskMemFree(v12);
  return 0LL;
}

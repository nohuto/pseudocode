/*
 * XREFs of ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180080CB4
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x1800CF7DC (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180080558 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJXZ @ 0x180080BFC (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJXZ.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180081180 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180082240 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopDictionary::RemoveUneccessaryLinks(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        struct DesktopData **a3)
{
  unsigned __int64 v5; // rsi
  int v6; // r14d
  int Desktop; // eax
  unsigned int v8; // edi
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-58h]
  bool v12; // [rsp+30h] [rbp-48h] BYREF
  struct DesktopData *v13; // [rsp+38h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  DesktopData::GetDesktopKey(a2, &pv);
  v5 = 0LL;
  v6 = DesktopDictionary::RemoveUneccessaryLinksWorker(this);
  if ( *((_QWORD *)this + 8) )
  {
    while ( 1 )
    {
      Desktop = DesktopDictionary::GetDesktop(this, v5, &v13);
      v8 = Desktop;
      if ( Desktop < 0 )
        break;
      ++v5;
      *((_BYTE *)v13 + 108) = 0;
      if ( v5 >= *((_QWORD *)this + 8) )
        goto LABEL_4;
    }
    v10 = 435LL;
    goto LABEL_14;
  }
LABEL_4:
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1B8,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v6,
      v11);
    v8 = v6;
    goto LABEL_8;
  }
  v12 = 0;
  Desktop = DesktopDictionary::FindDesktopIndex(this, (LPCWSTR)pv, 0LL, (unsigned __int64 *)&v13, &v12);
  v8 = Desktop;
  if ( Desktop < 0 )
  {
    v10 = 444LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)Desktop,
      v11);
    goto LABEL_8;
  }
  if ( v12 )
  {
    v8 = 0;
    *a3 = v13;
  }
  else
  {
    OutputDebugStringW(L"RemoveUneccessaryLinks totally lost track of the current desktop");
    v8 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C0,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80004005LL,
      v11);
  }
LABEL_8:
  if ( pv )
    CoTaskMemFree(pv);
  return v8;
}

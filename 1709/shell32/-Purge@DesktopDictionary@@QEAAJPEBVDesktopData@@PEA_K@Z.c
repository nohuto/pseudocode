/*
 * XREFs of ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C1220
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18009FBF4 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800C01D8 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1800C1BB4 (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800C10FC (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x1800C111C (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x1800C1C94 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x1800C33B4 (-ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800C3468 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 */

__int64 __fastcall DesktopDictionary::Purge(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int64 *a3)
{
  bool v6; // r15
  LPVOID *DesktopKey; // rax
  char v8; // di
  WCHAR *v9; // rbx
  unsigned __int64 v10; // r14
  int Desktop; // eax
  int v12; // edi
  int v13; // eax
  int DesktopIndex; // eax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  bool v19[8]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  struct DesktopData *v21; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  LODWORD(pv) = 0;
  v6 = a2 && a3;
  v22 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( v6 )
  {
    DesktopKey = (LPVOID *)DesktopData::GetDesktopKey(a2, &v21);
    v8 = 1;
  }
  else
  {
    pv = 0LL;
    DesktopKey = &pv;
    v8 = 2;
  }
  v9 = (WCHAR *)*DesktopKey;
  *DesktopKey = 0LL;
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( (v8 & 1) != 0 && v21 )
    CoTaskMemFree(v21);
  do
  {
    v10 = 0LL;
    v19[0] = 0;
    if ( *((_QWORD *)this + 8) )
    {
      while ( 1 )
      {
        Desktop = DesktopDictionary::GetDesktop(this, v10, &v21);
        v12 = Desktop;
        if ( Desktop < 0 )
          break;
        Desktop = DesktopData::ResolveLink(v21, this, v19);
        v12 = Desktop;
        if ( Desktop < 0 )
        {
          v16 = 474LL;
          goto LABEL_35;
        }
        if ( ++v10 >= *((_QWORD *)this + 8) )
          goto LABEL_16;
      }
      v16 = 473LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v16,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)Desktop);
    }
    else
    {
LABEL_16:
      v12 = 0;
    }
    if ( v12 < 0 )
    {
      v17 = (unsigned int)v12;
      v18 = 276LL;
      goto LABEL_40;
    }
    v13 = DesktopDictionary::RemoveInMemoryDesktop(this, a2, v19);
    v12 = v13;
    if ( v13 < 0 )
    {
      v17 = (unsigned int)v13;
      v18 = 277LL;
      goto LABEL_40;
    }
  }
  while ( v19[0] );
  if ( !v6 )
  {
LABEL_25:
    v12 = 0;
    goto LABEL_26;
  }
  v19[0] = 0;
  DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v9, 0LL, &v22, v19);
  v12 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v17 = (unsigned int)DesktopIndex;
    v18 = 284LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v18,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v17);
    goto LABEL_26;
  }
  if ( v19[0] )
  {
    if ( a3 )
      *a3 = v22;
    goto LABEL_25;
  }
  OutputDebugStringW(L"Purge totally lost track of the current desktop");
  v12 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x120,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)0x80004005LL);
LABEL_26:
  if ( v9 )
    CoTaskMemFree(v9);
  return (unsigned int)v12;
}

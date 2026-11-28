/*
 * XREFs of ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800809E8
 * Callers:
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1800810A0 (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x1800CF7DC (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800D2098 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180080558 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x180080DA0 (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180081180 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180082240 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180082418 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnLink@DesktopData@@AEAAXXZ @ 0x1804D8C50 (-UnLink@DesktopData@@AEAAXXZ.c)
 */

__int64 __fastcall DesktopDictionary::Purge(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int64 *a3)
{
  bool v5; // al
  LPVOID *DesktopKey; // rax
  char v7; // di
  WCHAR *v8; // rbx
  unsigned __int64 v9; // r15
  int Desktop; // eax
  int v11; // edi
  DesktopData *v12; // r14
  const WCHAR *v13; // rdx
  int v14; // eax
  int v15; // eax
  int DesktopIndex; // eax
  __int64 v18; // rdx
  struct DesktopData *v19; // r13
  int ShouldSerialize; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-40h]
  bool v26; // [rsp+30h] [rbp-30h] BYREF
  bool v27; // [rsp+31h] [rbp-2Fh] BYREF
  bool v28; // [rsp+32h] [rbp-2Eh] BYREF
  bool v29; // [rsp+33h] [rbp-2Dh] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  DesktopData *v31; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v32; // [rsp+48h] [rbp-18h] BYREF
  struct DesktopData *v33; // [rsp+50h] [rbp-10h] BYREF
  struct DesktopData *v34; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v34 = a2;
  LODWORD(pv) = 0;
  if ( !a2 || (v5 = 1, !a3) )
    v5 = 0;
  v26 = v5;
  v32 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( v5 )
  {
    DesktopKey = (LPVOID *)DesktopData::GetDesktopKey(a2, &v31);
    v7 = 1;
  }
  else
  {
    pv = 0LL;
    DesktopKey = &pv;
    v7 = 2;
  }
  v8 = (WCHAR *)*DesktopKey;
  *DesktopKey = 0LL;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( (v7 & 1) != 0 && v31 )
    CoTaskMemFree(v31);
  do
  {
    v9 = 0LL;
    v27 = 0;
    if ( !*((_QWORD *)this + 8) )
    {
LABEL_17:
      v11 = 0;
      goto LABEL_18;
    }
    while ( 1 )
    {
      Desktop = DesktopDictionary::GetDesktop(this, v9, &v31);
      v11 = Desktop;
      if ( Desktop < 0 )
        break;
      v12 = v31;
      v27 = 0;
      v13 = (const WCHAR *)*((_QWORD *)v31 + 3);
      if ( !v13 )
        goto LABEL_14;
      v28 = 0;
      DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v13, v31, (unsigned __int64 *)&pv, &v28);
      v11 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v18 = 424LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v18,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)DesktopIndex,
          v25);
        goto LABEL_15;
      }
      if ( !v28 )
        goto LABEL_44;
      DesktopIndex = DesktopDictionary::GetDesktop(this, (unsigned __int64)pv, &v33);
      v11 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v18 = 428LL;
        goto LABEL_37;
      }
      v19 = v33;
      ShouldSerialize = DesktopData::ShouldSerialize(v33, &v29);
      v11 = ShouldSerialize;
      if ( ShouldSerialize >= 0 )
      {
        if ( v29 )
        {
          *((_QWORD *)v12 + 12) = v19;
        }
        else
        {
LABEL_44:
          OutputDebugStringW(L"DesktopData::ResolveLink removed an orphaned link");
          DesktopData::UnLink(v12);
          v27 = 1;
        }
LABEL_14:
        v11 = 0;
        goto LABEL_15;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1AE,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)ShouldSerialize,
        v25);
LABEL_15:
      if ( v11 < 0 )
      {
        v21 = (unsigned int)v11;
        v22 = 462LL;
        goto LABEL_47;
      }
      if ( ++v9 >= *((_QWORD *)this + 8) )
        goto LABEL_17;
    }
    v21 = (unsigned int)Desktop;
    v22 = 461LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v21,
      v25);
LABEL_18:
    if ( v11 < 0 )
    {
      v23 = (unsigned int)v11;
      v24 = 276LL;
      goto LABEL_52;
    }
    v14 = DesktopDictionary::RemoveInMemoryDesktop(this, v34, &v27);
    v11 = v14;
    if ( v14 < 0 )
    {
      v23 = (unsigned int)v14;
      v24 = 277LL;
      goto LABEL_52;
    }
  }
  while ( v27 );
  if ( !v26 )
    goto LABEL_26;
  v26 = 0;
  v15 = DesktopDictionary::FindDesktopIndex(this, v8, 0LL, &v32, &v26);
  v11 = v15;
  if ( v15 < 0 )
  {
    v23 = (unsigned int)v15;
    v24 = 284LL;
LABEL_52:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v24,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v23,
      v25);
    goto LABEL_27;
  }
  if ( v26 )
  {
    if ( a3 )
      *a3 = v32;
LABEL_26:
    v11 = 0;
  }
  else
  {
    OutputDebugStringW(L"Purge totally lost track of the current desktop");
    v11 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x120,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80004005LL,
      v25);
  }
LABEL_27:
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v11;
}

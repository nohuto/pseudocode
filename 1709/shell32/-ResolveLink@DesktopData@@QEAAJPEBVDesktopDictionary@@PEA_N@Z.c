/*
 * XREFs of ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x1800C33B4
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C1220 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800C10FC (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x1800C1C94 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1800C359C (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1804D8DEC (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopData::ResolveLink(DesktopData *this, const struct DesktopDictionary *a2, bool *a3)
{
  const WCHAR *v4; // rdx
  int DesktopIndex; // edi
  struct DesktopData *v9; // rsi
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v14; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp+18h] BYREF
  struct DesktopData *v16; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0;
  v4 = (const WCHAR *)*((_QWORD *)this + 3);
  if ( !v4 )
    return 0LL;
  v14 = 0;
  DesktopIndex = DesktopDictionary::FindDesktopIndex(a2, v4, this, &v15, &v14);
  if ( DesktopIndex < 0 )
  {
    v10 = 633LL;
    goto LABEL_11;
  }
  if ( v14 )
  {
    DesktopIndex = DesktopDictionary::GetDesktop(a2, v15, &v16);
    if ( DesktopIndex < 0 )
    {
      v10 = 637LL;
    }
    else
    {
      v9 = v16;
      DesktopIndex = DesktopData::ShouldSerialize(v16, &v14);
      if ( DesktopIndex >= 0 )
      {
        if ( v14 )
        {
          *((_QWORD *)this + 12) = v9;
          return 0LL;
        }
        goto LABEL_13;
      }
      v10 = 639LL;
    }
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)DesktopIndex);
    return (unsigned int)DesktopIndex;
  }
LABEL_13:
  OutputDebugStringW(L"DesktopData::ResolveLink removed an orphaned link");
  v11 = DesktopData::UnLink(this);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *a3 = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x297,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}

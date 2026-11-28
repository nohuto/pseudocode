/*
 * XREFs of ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJXZ @ 0x180080BFC
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180080CB4 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180080558 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@PEA_N2@Z @ 0x1800A99A8 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@P.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1804D7F90 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 */

__int64 __fastcall DesktopDictionary::RemoveUneccessaryLinksWorker(DesktopDictionary *this)
{
  __int64 v1; // r13
  unsigned __int64 v3; // r13
  char v4; // bl
  unsigned __int64 v5; // r14
  int Desktop; // esi
  struct DesktopData *v7; // r12
  unsigned __int64 i; // rsi
  int v10; // eax
  unsigned int v11; // r15d
  struct DesktopData *v12; // r15
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  struct DesktopData *v16; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+40h]
  bool v18; // [rsp+80h] [rbp+48h] BYREF
  bool v19; // [rsp+88h] [rbp+50h] BYREF
  int v20; // [rsp+90h] [rbp+58h]
  struct DesktopData *v21; // [rsp+98h] [rbp+60h] BYREF

  v1 = *((_QWORD *)this + 8);
  v20 = 0;
  v3 = v1 * v1;
LABEL_2:
  v4 = 0;
  v5 = 0LL;
  if ( !*((_QWORD *)this + 8) )
    return 0LL;
  while ( 1 )
  {
    Desktop = DesktopDictionary::GetDesktop(this, v5, &v21);
    if ( Desktop < 0 )
    {
      v15 = 357LL;
      goto LABEL_33;
    }
    v7 = v21;
    if ( !*((_QWORD *)v21 + 6) )
      goto LABEL_8;
    v19 = 0;
    v18 = 0;
    Desktop = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v21, &v18, &v19);
    if ( Desktop < 0 )
    {
      v15 = 369LL;
      goto LABEL_33;
    }
    if ( v18 )
    {
      v4 = 1;
      goto LABEL_8;
    }
    if ( v19 )
      break;
LABEL_8:
    if ( ++v5 >= *((_QWORD *)this + 8) )
    {
      if ( !v4 )
        return 0LL;
      if ( ++v20 > v3 )
      {
        OutputDebugStringW(L"RemoveUneccessaryLinksWorker infinite loop detected and terminated.");
        v4 = 0;
      }
      if ( !v4 )
        return 0LL;
      goto LABEL_2;
    }
  }
  for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
  {
    if ( i != v5 )
    {
      v10 = DesktopDictionary::GetDesktop(this, i, &v16);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x181,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v10,
          (int)v16);
        return v11;
      }
      v12 = v16;
      if ( *((_QWORD *)v16 + 12) && *((struct DesktopData **)v16 + 12) == v7 )
      {
        v13 = DesktopData::CopyFromLinkTargetAndUnlink(v16);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x184,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)(unsigned int)v13,
            (int)v16);
          return v14;
        }
        v4 = 1;
        *((_BYTE *)v12 + 108) = 1;
      }
    }
  }
  Desktop = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v7, &v18, 0LL);
  if ( Desktop >= 0 )
  {
    if ( v18 )
      v4 = 1;
    goto LABEL_8;
  }
  v15 = 399LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktop,
    (int)v16);
  return (unsigned int)Desktop;
}

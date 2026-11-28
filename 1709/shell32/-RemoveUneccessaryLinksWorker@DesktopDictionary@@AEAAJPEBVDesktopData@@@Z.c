/*
 * XREFs of ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x1800C13B8
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C147C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@PEBV3@PEA_N3@Z @ 0x1800C0BE4 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@P.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800C10FC (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1804D8864 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 */

__int64 __fastcall DesktopDictionary::RemoveUneccessaryLinksWorker(
        DesktopDictionary *this,
        const struct DesktopData *a2)
{
  __int64 v2; // r13
  unsigned __int64 v4; // r13
  char v5; // bl
  unsigned __int64 v6; // r14
  int Desktop; // esi
  const struct DesktopData *v8; // r8
  struct DesktopData *v9; // r12
  const struct DesktopData *v10; // r8
  unsigned __int64 i; // rsi
  int v13; // eax
  unsigned int v14; // r15d
  struct DesktopData *v15; // r15
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  struct DesktopData *v19; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  bool v21; // [rsp+90h] [rbp+48h] BYREF
  const struct DesktopData *v22; // [rsp+98h] [rbp+50h] BYREF
  int v23; // [rsp+A0h] [rbp+58h]
  struct DesktopData *v24; // [rsp+A8h] [rbp+60h] BYREF

  v22 = a2;
  v2 = *((_QWORD *)this + 8);
  v23 = 0;
  v4 = v2 * v2;
LABEL_2:
  v5 = 0;
  v6 = 0LL;
  if ( !*((_QWORD *)this + 8) )
    return 0LL;
  while ( 1 )
  {
    Desktop = DesktopDictionary::GetDesktop(this, v6, &v24);
    if ( Desktop < 0 )
    {
      v18 = 357LL;
      goto LABEL_33;
    }
    v9 = v24;
    if ( !*((_QWORD *)v24 + 6) )
      goto LABEL_8;
    v21 = 0;
    LOBYTE(v22) = 0;
    Desktop = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v24, v8, (bool *)&v22, &v21);
    if ( Desktop < 0 )
    {
      v18 = 369LL;
      goto LABEL_33;
    }
    if ( (_BYTE)v22 )
    {
      v5 = 1;
      goto LABEL_8;
    }
    if ( v21 )
      break;
LABEL_8:
    if ( ++v6 >= *((_QWORD *)this + 8) )
    {
      if ( !v5 )
        return 0LL;
      if ( ++v23 > v4 )
      {
        OutputDebugStringW(L"RemoveUneccessaryLinksWorker infinite loop detected and terminated.");
        v5 = 0;
      }
      if ( !v5 )
        return 0LL;
      goto LABEL_2;
    }
  }
  for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
  {
    if ( i != v6 )
    {
      v13 = DesktopDictionary::GetDesktop(this, i, &v19);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x182,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v13);
        return v14;
      }
      v15 = v19;
      if ( *((_QWORD *)v19 + 12) && *((struct DesktopData **)v19 + 12) == v9 )
      {
        v16 = DesktopData::CopyFromLinkTargetAndUnlink(v19);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x185,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)(unsigned int)v16);
          return v17;
        }
        v5 = 1;
        *((_BYTE *)v15 + 108) = 1;
      }
    }
  }
  Desktop = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v9, v10, (bool *)&v22, 0LL);
  if ( Desktop >= 0 )
  {
    if ( (_BYTE)v22 )
      v5 = 1;
    goto LABEL_8;
  }
  v18 = 400LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v18,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktop);
  return (unsigned int)Desktop;
}

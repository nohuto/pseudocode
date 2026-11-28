/*
 * XREFs of ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x1800A9BBC
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@PEA_N2@Z @ 0x1800A99A8 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@P.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEBVDesktopData@@PEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1804D9474 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEBVDesktopData@@PEAW4IconLayo.c)
 */

__int64 __fastcall DesktopMatcher::CalculateDesktopMatchInformation(
        const struct DesktopDictionary *a1,
        struct DesktopMatchInformation *a2)
{
  const struct DesktopDictionary *v2; // rax
  int v4; // r13d
  int v5; // ebp
  int v6; // r15d
  char v7; // r12
  char v8; // r14
  unsigned __int64 v9; // rsi
  const struct DesktopData *v10; // rdx
  int v11; // edi
  int Compatibility; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  bool v16; // [rsp+70h] [rbp+18h] BYREF
  int v17; // [rsp+78h] [rbp+20h] BYREF

  v2 = a1;
  v4 = 4;
LABEL_2:
  v5 = 0;
LABEL_3:
  *((_DWORD *)a2 + 5) = v5;
  v6 = 0;
  *((_BYTE *)a2 + 57) = 1;
  while ( 1 )
  {
    v7 = 0;
    v17 = 0;
    v8 = 0;
    v9 = 0LL;
    if ( *((_QWORD *)v2 + 8) )
    {
      do
      {
        v10 = *(const struct DesktopData **)(*((_QWORD *)v2 + 7) + 8 * v9);
        if ( v10 != *((const struct DesktopData **)a2 + 1) && !*((_BYTE *)v10 + 108) )
        {
          Compatibility = DesktopMatcher::GetCompatibility(a2, v10, (enum IconLayoutCompatibility *)&v17, &v16);
          v11 = Compatibility;
          if ( Compatibility < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x143,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
              (const char *)(unsigned int)Compatibility);
            goto LABEL_9;
          }
          v8 |= v16;
        }
        v2 = a1;
        ++v9;
      }
      while ( v9 < *((_QWORD *)a1 + 8) );
      if ( v8 )
      {
        if ( !*((_DWORD *)a2 + 5) && *((_DWORD *)a2 + 4) == 3 )
          *((_DWORD *)a2 + 4) = 4;
        if ( *((_BYTE *)a2 + 57) && *((_DWORD *)a2 + 4) == 3 )
          *((_DWORD *)a2 + 4) = 4;
      }
    }
    v7 = v8;
    v11 = 0;
LABEL_9:
    if ( v11 < 0 )
      break;
    if ( v7 && *((_DWORD *)a2 + 4) == v4 )
      return 0LL;
    v2 = a1;
    ++v6;
    *((_BYTE *)a2 + 57) = 0;
    if ( v6 >= 2 )
    {
      if ( ++v5 <= 4 )
        goto LABEL_3;
      if ( --v4 < 0 )
      {
        *((_DWORD *)a2 + 4) = 0;
        return 0LL;
      }
      goto LABEL_2;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xD8,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}

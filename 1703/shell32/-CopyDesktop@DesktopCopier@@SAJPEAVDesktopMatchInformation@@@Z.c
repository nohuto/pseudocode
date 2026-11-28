/*
 * XREFs of ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800A9AC4
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@PEA_N2@Z @ 0x1800A99A8 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@P.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800A9B28 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1804D83F4 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D99C8 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1804D9C34 (-ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 */

__int64 __fastcall DesktopCopier::CopyDesktop(struct DesktopMatchInformation *a1)
{
  int v1; // eax
  int BaseDesktopIfNeeded; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // ebp
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 i; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)a1 + 4);
  if ( v1 < 3 )
  {
LABEL_20:
    v10 = 0LL;
    if ( !*((_QWORD *)a1 + 6) )
      return 0LL;
    for ( i = 0LL; ; i += 24LL )
    {
      v8 = DesktopCopier::CopyLayout(a1, (const struct MatchingWorkspaceMapping *)(i + *((_QWORD *)a1 + 5)));
      if ( v8 < 0 )
        break;
      if ( (unsigned __int64)++v10 >= *((_QWORD *)a1 + 6) )
        return 0LL;
    }
    v9 = 42LL;
    goto LABEL_16;
  }
  if ( v1 <= 4 )
  {
    BaseDesktopIfNeeded = DesktopData::LinkTo(*((DesktopData **)a1 + 1), *((const struct DesktopData **)a1 + 4), a1);
    if ( BaseDesktopIfNeeded >= 0 )
      return 0LL;
    v5 = 13LL;
  }
  else
  {
    if ( v1 != 5 )
    {
      if ( v1 == 6 )
      {
        BaseDesktopIfNeeded = DesktopCopier::GenerateBaseDesktopIfNeeded(a1);
        if ( BaseDesktopIfNeeded >= 0 )
          return 0LL;
        v5 = 18LL;
        goto LABEL_19;
      }
      goto LABEL_20;
    }
    v6 = 0LL;
    if ( *((_QWORD *)a1 + 6) )
    {
      v7 = 0LL;
      while ( 1 )
      {
        v8 = DesktopCopier::ReLink(a1, (const struct MatchingWorkspaceMapping *)(v7 + *((_QWORD *)a1 + 5)));
        if ( v8 < 0 )
          break;
        ++v6;
        v7 += 24LL;
        if ( v6 >= *((_QWORD *)a1 + 6) )
          goto LABEL_12;
      }
      v9 = 29LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
LABEL_12:
    BaseDesktopIfNeeded = DesktopData::LinkTo(*((DesktopData **)a1 + 1), *((const struct DesktopData **)a1 + 4), a1);
    if ( BaseDesktopIfNeeded >= 0 )
      return 0LL;
    v5 = 31LL;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v5,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)(unsigned int)BaseDesktopIfNeeded);
  return (unsigned int)BaseDesktopIfNeeded;
}

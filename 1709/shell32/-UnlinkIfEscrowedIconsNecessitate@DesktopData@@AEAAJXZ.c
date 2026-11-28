/*
 * XREFs of ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x1800C23E4
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x1800C2B28 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x1800C22E8 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800C2D10 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?HasOffScreenIcons@WorkspaceData@@QEBA_NQEBUIconGridItem@@_K1W4SetIconFlags@@@Z @ 0x1801025A4 (-HasOffScreenIcons@WorkspaceData@@QEBA_NQEBUIconGridItem@@_K1W4SetIconFlags@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1804D8DEC (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopData::UnlinkIfEscrowedIconsNecessitate(DesktopData **this)
{
  char HasOffScreenIcons; // dl
  unsigned __int64 v4; // rdi
  int Workspace; // eax
  unsigned int v6; // esi
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  struct WorkspaceData *v12; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !DesktopData::IsLinked(this) )
    return 0LL;
  HasOffScreenIcons = 0;
  v4 = 0LL;
  do
  {
    if ( v4 >= (unsigned __int64)this[6] )
      break;
    if ( *((_DWORD *)this[9] + v4) == -1 )
    {
      v7 = 0LL;
      v8 = 0LL;
      do
      {
        if ( v7 >= (unsigned __int64)this[10] )
          break;
        ++v7;
        v9 = *(unsigned int *)((char *)this[8] + v8 + 8);
        v8 += 24LL;
        HasOffScreenIcons = v9 == v4;
      }
      while ( v9 != v4 );
    }
    else
    {
      Workspace = DesktopData::GetWorkspace((DesktopData *)this, v4, &v12);
      v6 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x43C,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace);
        return v6;
      }
      HasOffScreenIcons = WorkspaceData::HasOffScreenIcons(v12, this[8], this[10], v4);
    }
    ++v4;
  }
  while ( !HasOffScreenIcons );
  if ( !HasOffScreenIcons )
    return 0LL;
  v10 = DesktopData::UnLink((DesktopData *)this);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x44C,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}

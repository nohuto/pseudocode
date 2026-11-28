/*
 * XREFs of ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x180262D90
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x1802631F4 (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z @ 0x1802626BC (--0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z.c)
 *     ?Init@CFileSystemDriveProps@@QEAAJPEBG@Z @ 0x18026471C (-Init@CFileSystemDriveProps@@QEAAJPEBG@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x180264A44 (-Release@CDriveProps@@QEAAKXZ.c)
 */

__int64 __fastcall CMountedDriveProps_CreateInstance(
        struct CMountPoint *a1,
        const unsigned __int16 *a2,
        struct CDriveProps **a3)
{
  CFileSystemDriveProps *v6; // rax
  CFileSystemDriveProps *v7; // rdi
  CDriveProps *v8; // rbx
  unsigned int v9; // esi
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v6 = (CFileSystemDriveProps *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CFileSystemDriveProps::CFileSystemDriveProps(v6, a1);
    *(_QWORD *)v7 = &CMountedDriveProps::`vftable';
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7;
  if ( v7 )
  {
    v10 = CFileSystemDriveProps::Init(v7, a2);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v8 = 0LL;
      *a3 = v7;
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6C8,
        (__int64)"shell\\shell32\\drvx.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C7,
      (__int64)"shell\\shell32\\drvx.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v8 )
    CDriveProps::Release(v8);
  return v9;
}

/*
 * XREFs of ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180262E64
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x1802631F4 (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z @ 0x180264758 (-Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x180264A44 (-Release@CDriveProps@@QEAAKXZ.c)
 */

__int64 __fastcall CShellDriveProps_CreateInstance(struct IShellItem *a1, struct CDriveProps **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  CDriveProps *v6; // rbx
  unsigned int v7; // esi
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x30uLL);
    v5[1] = 0LL;
    *v5 = &CShellDriveProps::`vftable';
    *((_DWORD *)v5 + 4) = 1;
    v5[3] = 0LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (CDriveProps *)v5;
  if ( v5 )
  {
    v8 = CShellDriveProps::Init((CShellDriveProps *)v5, a1);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v6 = 0LL;
      *a2 = (struct CDriveProps *)v5;
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6BC,
        (__int64)"shell\\shell32\\drvx.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6BB,
      (__int64)"shell\\shell32\\drvx.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v6 )
    CDriveProps::Release(v6);
  return v7;
}

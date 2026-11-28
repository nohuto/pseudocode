/*
 * XREFs of ?Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x1803A96BC
 * Callers:
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x1803AA210 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CManageLibraryDialog@@QEAA@XZ @ 0x1803A93BC (--0CManageLibraryDialog@@QEAA@XZ.c)
 *     ?Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x1803A9968 (-Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CManageLibraryDialog::Create(
        struct IShellItem *a1,
        LPCWSTR psz,
        LPCWSTR a3,
        enum LIBRARYMANAGEDIALOGOPTIONS a4,
        struct DirectUI::Element **a5)
{
  HRESULT v9; // ebx
  CManageLibraryDialog *v10; // rax
  CManageLibraryDialog *v11; // rdi

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (CManageLibraryDialog *)DirectUI::HAllocAndZero((DirectUI *)0x2E8);
  v11 = v10;
  if ( v10 )
  {
    CManageLibraryDialog::CManageLibraryDialog(v10);
    *((_DWORD *)v11 + 71) = a4;
    v9 = CManageLibraryLocationBase::Initialize((CManageLibraryDialog *)((char *)v11 + 248), a1);
    if ( v9 < 0 )
      goto LABEL_10;
    if ( psz )
      v9 = SHStrDupW(psz, (LPWSTR *)v11 + 91);
    if ( v9 < 0 )
      goto LABEL_10;
    if ( a3 )
      v9 = SHStrDupW(a3, (LPWSTR *)v11 + 92);
    if ( v9 < 0 )
LABEL_10:
      DirectUI::Element::Destroy(v11, 1);
    else
      *a5 = v11;
  }
  return (unsigned int)v9;
}

/*
 * XREFs of ?GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z @ 0x1800BE828
 * Callers:
 *     SHGetStockIconInfo @ 0x1800BEFF0 (SHGetStockIconInfo.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x18011419C (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CGetFileOrIconInfo::GetIcon(CGetFileOrIconInfo *this, int a2, unsigned int *a3, HICON *a4)
{
  unsigned int v4; // r10d
  char v6; // bp
  unsigned int v8; // edi

  v4 = 0;
  v6 = a2;
  v8 = 0;
  if ( (a2 & 0x8020) != 0 )
    v8 = *((_DWORD *)this + 2) << 8;
  if ( (a2 & 0x10000) != 0 )
    v8 |= 4u;
  *a4 = 0LL;
  if ( *(_QWORD *)this )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, HICON *))(**(_QWORD **)this + 80LL))(
           *(_QWORD *)this,
           *a3,
           v8,
           a4);
  }
  else if ( (v8 & 0x100) != 0 )
  {
    v4 = -2147467259;
  }
  if ( (v6 & 0x40) != 0 )
    *a3 |= *((_DWORD *)this + 2) << 24;
  return v4;
}

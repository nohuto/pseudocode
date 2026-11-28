/*
 * XREFs of ?GetIcon@CGetFileOrIconInfo@@QEAAJIPEAHPEAPEAUHICON__@@@Z @ 0x180042EC8
 * Callers:
 *     SHGetStockIconInfo @ 0x180042CE0 (SHGetStockIconInfo.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x1801434EC (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGetFileOrIconInfo::GetIcon(CGetFileOrIconInfo *this, int a2, unsigned int *a3, HICON *a4)
{
  unsigned int v4; // r10d
  char v6; // di
  __int64 v8; // r8
  __int64 v9; // rcx

  v4 = 0;
  v6 = a2;
  v8 = 0LL;
  if ( (a2 & 0x8020) != 0 )
    v8 = (unsigned int)(*((_DWORD *)this + 2) << 8);
  if ( (a2 & 0x10000) != 0 )
    v8 = (unsigned int)v8 | 4;
  *a4 = 0LL;
  v9 = *(_QWORD *)this;
  if ( v9 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 80LL))(v9, *a3, v8);
  }
  else if ( (v8 & 0x100) != 0 )
  {
    v4 = -2147467259;
  }
  if ( (v6 & 0x40) != 0 )
    *a3 |= *((_DWORD *)this + 2) << 24;
  return v4;
}

/*
 * XREFs of ?s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z @ 0x1804E53A8
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804DDBCC (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1804E4908 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z @ 0x1804E4FF8 (-_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z.c)
 */

__int64 __fastcall CCheckLocationIndexedTask::s_CreateInstance(
        ITEMIDLIST *a1,
        IUnknown *a2,
        __int64 a3,
        __int64 a4,
        struct CCheckLocationIndexedTask **a5)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  HRESULT v9; // ebx

  v7 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, 0x38uLL);
    v8[3] = 0LL;
    v8[4] = 0LL;
    *v8 = &CCheckLocationIndexedTask::`vftable';
    *((_DWORD *)v8 + 10) = 1;
  }
  else
  {
    v8 = 0LL;
  }
  *a5 = (struct CCheckLocationIndexedTask *)v8;
  if ( v8 )
  {
    v9 = CManageLibraryTaskBase::_Initialize((LPITEMIDLIST *)v8, a1, a2, 34696, 0x8789u);
    if ( v9 < 0 )
    {
      CManageLibraryTaskBase::Release(*a5);
      *a5 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}

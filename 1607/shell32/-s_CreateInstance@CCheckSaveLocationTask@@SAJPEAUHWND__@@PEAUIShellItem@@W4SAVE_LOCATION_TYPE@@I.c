/*
 * XREFs of ?s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPEAPEAV1@@Z @ 0x1804E5468
 * Callers:
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x1804DC534 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1804E4908 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z @ 0x1804E4FF8 (-_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z.c)
 */

__int64 __fastcall CCheckSaveLocationTask::s_CreateInstance(
        ITEMIDLIST *a1,
        IUnknown *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  HRESULT v11; // edi

  *a6 = 0LL;
  v9 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v9;
  if ( v9 )
  {
    v9[3] = 0LL;
    v9[4] = 0LL;
    *((_DWORD *)v9 + 10) = 1;
    *v9 = &CCheckSaveLocationTask::`vftable';
    *((_DWORD *)v9 + 12) = a3;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = CManageLibraryTaskBase::_Initialize((LPITEMIDLIST *)v10, a1, a2, 34696, 0x878Cu);
    if ( v11 >= 0 )
    {
      *a6 = v10;
      _InterlockedIncrement((volatile signed __int32 *)v10 + 10);
    }
    CManageLibraryTaskBase::Release((CManageLibraryTaskBase *)v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}

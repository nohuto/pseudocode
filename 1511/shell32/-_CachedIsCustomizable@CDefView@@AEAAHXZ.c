/*
 * XREFs of ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x180087EA0
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180083510 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802B7FC4 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1802B8458 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x18003A654 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CDefView::_CachedIsCustomizable(CDefView *this)
{
  unsigned int v1; // edi
  _WORD *v4; // rax

  v1 = 0;
  if ( (*((_DWORD *)this + 200) & 0x10000000) != 0
    || (v4 = (_WORD *)*((_QWORD *)this + 90)) == 0LL
    || !*v4
    || *((_QWORD *)this + 70) )
  {
    *((_DWORD *)this + 252) = -2;
  }
  if ( !*((_DWORD *)this + 252) )
    *((_DWORD *)this + 252) = (unsigned int)IsItemCustomizable(*((IUnknown **)this + 91)) != 0 ? 1 : -2;
  LOBYTE(v1) = *((_DWORD *)this + 252) != -2;
  return v1;
}

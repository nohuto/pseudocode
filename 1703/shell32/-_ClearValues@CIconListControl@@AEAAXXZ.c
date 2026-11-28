/*
 * XREFs of ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x180030F94
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180031100 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x1800316A0 (--1CIconListControl@@EEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CIconListControl::_ClearValues(CIconListControl *this)
{
  __int64 v2; // rcx
  struct _DPA *v3; // rcx

  v2 = *((_QWORD *)this + 47);
  if ( v2 )
  {
    *((_QWORD *)this + 47) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CoTaskMemFree(*((LPVOID *)this + 46));
  *((_QWORD *)this + 46) = 0LL;
  *((_DWORD *)this + 99) = 0;
  v3 = (struct _DPA *)*((_QWORD *)this + 45);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 45) = 0LL;
  }
  CIconListControl::DestroyImagelists(this);
}

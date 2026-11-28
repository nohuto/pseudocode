/*
 * XREFs of ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x180094024
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180094250 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x1800945B0 (--1CIconListControl@@EEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CIconListControl::_ClearValues(CIconListControl *this)
{
  __int64 v2; // rcx
  struct _DPA *v3; // rcx

  v2 = *((_QWORD *)this + 46);
  if ( v2 )
  {
    *((_QWORD *)this + 46) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CoTaskMemFree(*((LPVOID *)this + 45));
  *((_QWORD *)this + 45) = 0LL;
  *((_DWORD *)this + 98) = 0;
  v3 = (struct _DPA *)*((_QWORD *)this + 44);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 44) = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,0,std::nullptr_t>>::reset(
    (char *)this + 344,
    0LL);
}

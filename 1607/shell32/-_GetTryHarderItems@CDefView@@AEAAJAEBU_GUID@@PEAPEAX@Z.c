/*
 * XREFs of ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18028BDDC
 * Callers:
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B3550 (-QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18026575C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180287EC0 (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x180288890 (-_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z.c)
 */

__int64 __fastcall CDefView::_GetTryHarderItems(CDefView *this, const struct _GUID *a2, void **a3)
{
  int Instance; // ebx
  struct IObjectCollection *v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance(4, a2, (void **)&v8);
  if ( Instance >= 0 )
  {
    Instance = CDefView::_AddTryHarderCustom(this, v8);
    if ( Instance >= 0 )
    {
      Instance = CDefView::_AddTryHarderInternetSearch((IUnknown **)this, v8, L"DRT");
      if ( Instance >= 0 )
      {
        if ( ((int (__fastcall *)(struct IObjectCollection *, int *))v8->lpVtbl->GetCount)(v8, &v9) >= 0 && v9 )
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, const struct _GUID *, void **))v8->lpVtbl->QueryInterface)(
                       v8,
                       a2,
                       a3);
        else
          Instance = -2147467259;
      }
    }
    ((void (__fastcall *)(struct IObjectCollection *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)Instance;
}

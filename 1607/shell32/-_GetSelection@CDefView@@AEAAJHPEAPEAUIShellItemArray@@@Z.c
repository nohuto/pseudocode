/*
 * XREFs of ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800B4DA0
 * Callers:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B4C54 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x18015CC14 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x18015CD18 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 * Callees:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B4EB8 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x18015D3BC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetSelection(CDefView *this, int a2, struct IShellItemArray **a3)
{
  void **v4; // rsi
  int ItemsWorker; // ebx
  unsigned int v6; // edx
  struct IShellItemArray *v8; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    v4 = (void **)((char *)this + 1056);
    if ( *((_QWORD *)this + 132) )
      goto LABEL_3;
    v6 = -2147483647;
LABEL_9:
    ItemsWorker = CDefView::_GetItemsWorker(this, v6, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v4);
    if ( ItemsWorker < 0 )
      return (unsigned int)ItemsWorker;
    goto LABEL_3;
  }
  v4 = (void **)((char *)this + 1048);
  if ( !*((_QWORD *)this + 131) )
  {
    v6 = 1;
    goto LABEL_9;
  }
LABEL_3:
  ItemsWorker = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellItemArray **))*v4)(
                  *v4,
                  &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  &v8);
  if ( ItemsWorker >= 0 )
  {
    ItemsWorker = IShellItemArray_GetEstimatedCount(v8, &v9);
    if ( ItemsWorker >= 0 )
    {
      ItemsWorker = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, struct IShellItemArray **))v8->lpVtbl->QueryInterface)(
                      v8,
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      a3);
      if ( ItemsWorker >= 0 )
        ItemsWorker = v9 == 0;
    }
    ((void (__fastcall *)(struct IShellItemArray *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)ItemsWorker;
}

/*
 * XREFs of ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180041B70
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800C8FE0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x18003E57C (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z @ 0x180042410 (-HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801A3048 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x1801C3064 (-HasWordWheel@@YAHPEAUIShellItem@@@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CAA40 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CBBF0 (-_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CBD08 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_FireTryHarderFlagsSQM@CDefView@@AEAAXPEAUIObjectCollection@@@Z @ 0x1801CE2CC (-_FireTryHarderFlagsSQM@CDefView@@AEAAXPEAUIObjectCollection@@@Z.c)
 *     HasAnyFilter @ 0x180475008 (HasAnyFilter.c)
 */

__int64 __fastcall CDefView::OnGetTryHarderArray(CDefView *this, const struct _GUID *a2, void **a3)
{
  CDefView *v3; // rsi
  int Instance; // ebx
  CItemStoreFilter *v8; // rcx
  __int64 (__fastcall *v9)(CItemStoreFilter *__hidden, int, int *); // rax
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  CDefView *v13; // rcx
  struct IObjectCollection *v14; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v3 = (CDefView *)((char *)this - 328);
  Instance = -2147467259;
  if ( (CDefView::_GetViewFlags((__int64)this - 328) & 0x20) == 0 && (*((_DWORD *)this + 118) & 0x20000) == 0 )
  {
    if ( *((_QWORD *)this + 27) && (unsigned int)HasAnyFilter(*((_QWORD *)this + 49)) )
      goto LABEL_10;
    v8 = (CItemStoreFilter *)*((_QWORD *)this + 79);
    v9 = *(__int64 (__fastcall **)(CItemStoreFilter *__hidden, int, int *))(*(_QWORD *)v8 + 24LL);
    if ( v9 == CItemStoreFilter::HasFilter )
      CItemStoreFilter::HasFilter(v8, 3, (int *)&v14);
    else
      v9(v8, 3, (int *)&v14);
    if ( (_DWORD)v14 )
    {
LABEL_10:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
        TemplateEventDescriptor(v11, &ShellTraceId_TryHarder_Calculate_Scopes_Start);
      Instance = CEnumerableObjectCollection::CreateInstance(v11, v10, (void **)&v14);
      if ( Instance >= 0 )
      {
        if ( (unsigned int)HasWordWheel(*((struct IShellItem **)this + 50)) )
          Instance = CDefView::_AddTryHarderItemsFromView(v3, v14);
        if ( Instance >= 0 )
        {
          Instance = CDefView::_AddTryHarderItemsFromFolder(v3, v14);
          if ( Instance >= 0 )
          {
            Instance = CDefView::_AddSubfolderTryHarderItem(v3, v14);
            if ( Instance >= 0 )
            {
              CDefView::_FireTryHarderFlagsSQM(v13, v14);
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, const struct _GUID *, void **))v14->lpVtbl->QueryInterface)(
                           v14,
                           a2,
                           a3);
            }
          }
        }
        ((void (__fastcall *)(struct IObjectCollection *))v14->lpVtbl->Release)(v14);
      }
    }
  }
  return (unsigned int)Instance;
}

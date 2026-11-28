/*
 * XREFs of ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180053000
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x18005B8F0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ?HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z @ 0x18002B330 (-HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800577FC (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BE00C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x1801C3364 (-HasWordWheel@@YAHPEAUIShellItem@@@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CB3B0 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CC560 (-_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CC678 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_FireTryHarderFlagsSQM@CDefView@@AEAAXPEAUIObjectCollection@@@Z @ 0x1801CF650 (-_FireTryHarderFlagsSQM@CDefView@@AEAAXPEAUIObjectCollection@@@Z.c)
 *     HasAnyFilter @ 0x1804776D0 (HasAnyFilter.c)
 */

__int64 __fastcall CDefView::OnGetTryHarderArray(CDefView *this, const struct _GUID *a2, void **a3)
{
  CDefView *v3; // rsi
  int Instance; // ebx
  RTL_SRWLOCK *v8; // rcx
  __int64 (__fastcall *v9)(RTL_SRWLOCK *, char, int *); // rax
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  CDefView *v13; // rcx
  struct IObjectCollection *v14; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v3 = (CDefView *)((char *)this - 328);
  Instance = -2147467259;
  if ( (CDefView::_GetViewFlags((char *)this - 328) & 0x20) == 0 && (*((_DWORD *)this + 118) & 0x20000) == 0 )
  {
    if ( *((_QWORD *)this + 27) && (unsigned int)HasAnyFilter(*((_QWORD *)this + 49)) )
      goto LABEL_10;
    v8 = (RTL_SRWLOCK *)*((_QWORD *)this + 79);
    v9 = (__int64 (__fastcall *)(RTL_SRWLOCK *, char, int *))*((_QWORD *)v8->Ptr + 3);
    if ( v9 == CItemStoreFilter::HasFilter )
      CItemStoreFilter::HasFilter(v8, 3, (int *)&v14);
    else
      v9(v8, 3, (int *)&v14);
    if ( (_DWORD)v14 )
    {
LABEL_10:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
        McTemplateU0(v11, &ShellTraceId_TryHarder_Calculate_Scopes_Start);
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

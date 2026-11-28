/*
 * XREFs of ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180084150
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800EB2D0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180088FA0 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z @ 0x180115390 (-HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B1E5C (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B31E8 (-_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B3338 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_FireTryHarderFlagsSQM@CDefView@@AEAAXPEAUIObjectCollection@@@Z @ 0x1802B5A0C (-_FireTryHarderFlagsSQM@CDefView@@AEAAXPEAUIObjectCollection@@@Z.c)
 *     HasAnyFilter @ 0x180501F88 (HasAnyFilter.c)
 *     HasWordWheel @ 0x18050206C (HasWordWheel.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::OnGetTryHarderArray(CDefView *this, const struct _GUID *a2, void **a3)
{
  CDefView *v3; // rbp
  int Instance; // esi
  __int64 (__fastcall *v8)(CItemStoreFilter *__hidden, int, int *); // r14
  const struct _GUID *v9; // rdx
  CDefView *v11; // rcx
  struct IObjectCollection *v12; // [rsp+20h] [rbp-48h] BYREF

  *a3 = 0LL;
  v3 = (CDefView *)((char *)this - 328);
  Instance = -2147467259;
  if ( (CDefView::_GetViewFlags((char *)this - 328) & 0x20) == 0 && (*((_DWORD *)this + 118) & 0x20000) == 0 )
  {
    if ( *((_QWORD *)this + 27) && (unsigned int)HasAnyFilter(*((_QWORD *)this + 49)) )
      goto LABEL_9;
    v8 = *(__int64 (__fastcall **)(CItemStoreFilter *__hidden, int, int *))(**((_QWORD **)this + 79) + 24LL);
    if ( v8 == CItemStoreFilter::HasFilter )
      CItemStoreFilter::HasFilter(*((CItemStoreFilter **)this + 79), 3, (int *)&v12);
    else
      v8(*((CItemStoreFilter **)this + 79), 3, (int *)&v12);
    if ( (_DWORD)v12 )
    {
LABEL_9:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_TryHarder_Calculate_Scopes_Start);
      Instance = CEnumerableObjectCollection::CreateInstance(4, v9, (void **)&v12);
      if ( Instance >= 0 )
      {
        if ( (unsigned int)HasWordWheel(*((_QWORD *)this + 50)) )
          Instance = CDefView::_AddTryHarderItemsFromView(v3, v12);
        if ( Instance >= 0 )
        {
          Instance = CDefView::_AddTryHarderItemsFromFolder(v3, v12);
          if ( Instance >= 0 )
          {
            Instance = CDefView::_AddSubfolderTryHarderItem(v3, v12);
            if ( Instance >= 0 )
            {
              CDefView::_FireTryHarderFlagsSQM(v11, v12);
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, const struct _GUID *, void **))v12->lpVtbl->QueryInterface)(
                           v12,
                           a2,
                           a3);
            }
          }
        }
        ((void (__fastcall *)(struct IObjectCollection *))v12->lpVtbl->Release)(v12);
      }
    }
  }
  return (unsigned int)Instance;
}

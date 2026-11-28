/*
 * XREFs of ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180058170
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHChangeNotification_Unlock@@YAHPEAUCHANGELOCK@@@Z @ 0x180015A30 (-_SHChangeNotification_Unlock@@YAHPEAUCHANGELOCK@@@Z.c)
 *     ?_RegisterAssocChangeNotification@CAppResolverNotifyWnd@@AEAAJXZ @ 0x180058320 (-_RegisterAssocChangeNotification@CAppResolverNotifyWnd@@AEAAJXZ.c)
 *     ?_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z @ 0x18005839C (-_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z.c)
 *     ?_UnregisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJI@Z @ 0x1800584E0 (-_UnregisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJI@Z.c)
 *     ?_RegisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJPEAVRegisterArgs@1@@Z @ 0x180058524 (-_RegisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJPEAVRegisterArgs@1@@Z.c)
 *     ?_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z @ 0x1800585E8 (-_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z.c)
 *     SHChangeNotifyDeregister @ 0x1800589C0 (SHChangeNotifyDeregister.c)
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x1800E151C (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 *     ?OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800F7C4C (-OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?UARegisterNotify@@YAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x1801250CC (-UARegisterNotify@@YAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z.c)
 */

LRESULT __fastcall CAppResolverNotifyWnd::s_WndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rsi
  LONG_PTR v10; // rdi
  const struct _ITEMIDLIST_ABSOLUTE **v11; // r9
  int v12; // r8d
  HWND v14; // rcx
  void *v15; // rdx
  ULONG v16; // ecx

  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = 0LL;
  v10 = WindowLongPtrW;
  if ( !WindowLongPtrW )
  {
    v14 = a1;
    return DefWindowProcW(v14, a2, a3, a4);
  }
  switch ( a2 )
  {
    case 2u:
      SetWindowLongPtrW(*(HWND *)WindowLongPtrW, 0, 0LL);
      return v9;
    case 0x113u:
      CAppResolverNotifyWnd::_HandleTimer((CAppResolverNotifyWnd *)WindowLongPtrW, a3);
      return v9;
    case 0x8000u:
      CAppResolverNotifyWnd::_RegisterDiskEventNotification(
        (CAppResolverNotifyWnd *)WindowLongPtrW,
        (struct CAppResolverNotifyWnd::RegisterArgs *)a3);
      return v9;
    case 0x8001u:
      CAppResolverNotifyWnd::_UnregisterDiskEventNotification((CAppResolverNotifyWnd *)WindowLongPtrW, a3);
      return v9;
    case 0x8002u:
      CAppResolverNotifyWnd::_RegisterAssocChangeNotification((CAppResolverNotifyWnd *)WindowLongPtrW);
      return v9;
    case 0x8003u:
      v16 = *(_DWORD *)(WindowLongPtrW + 68);
      if ( v16 )
      {
        SHChangeNotifyDeregister(v16);
        *(_DWORD *)(v10 + 68) = 0;
      }
      return v9;
    case 0x8004u:
      CAppResolverNotifyWnd::_OnAssocChangeNotify((CAppResolverNotifyWnd *)WindowLongPtrW, (void *)a3, a4);
      return v9;
    case 0x8005u:
      v15 = *(void **)(WindowLongPtrW + 8);
      if ( v15 )
        UARegisterNotify(
          (int (__high *)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT))(a2 - 32772),
          v15,
          1);
      return v9;
  }
  if ( a2 - 32778 > 0xA )
  {
    v14 = *(HWND *)WindowLongPtrW;
    return DefWindowProcW(v14, a2, a3, a4);
  }
  if ( (_DWORD)a4 != 3 )
    a3 = (WPARAM)_SHChangeNotification_Lock((void *)a3, a4);
  v11 = (const struct _ITEMIDLIST_ABSOLUTE **)(a3 + 8);
  if ( a3 )
  {
    v12 = *(_DWORD *)(*(_QWORD *)(a3 + 24) + 12LL);
  }
  else
  {
    v11 = 0LL;
    v12 = 0;
  }
  if ( (_DWORD)a4 == 3 )
  {
    a3 = 3LL;
  }
  else if ( !a3 )
  {
    return v9;
  }
  CAppResolverCacheManager::OnChangeNotify(*(CAppResolverCacheManager **)(v10 + 8), a2 - 32778, v12, *v11, v11[1]);
  if ( a3 != 3 )
    _SHChangeNotification_Unlock((void **)a3);
  return v9;
}

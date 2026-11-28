/*
 * XREFs of ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180363110
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18017A1A4 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x180363908 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     WPP_SF_dd @ 0x180363AAC (WPP_SF_dd_ea_180363AAC.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180380890 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewShown(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int Instance; // ebx
  HWND v5; // rbp
  signed int LastError; // eax
  signed int Error; // eax
  PVOID *v8; // rcx
  USHORT v9; // dx
  int v10; // r9d
  _QWORD *v11; // rsi
  unsigned int *v12; // r14
  signed int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  char *v16; // r8
  int v17; // eax
  LPVOID *ppv; // [rsp+20h] [rbp-38h]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, &WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  Instance = 0;
  v5 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 7), a2);
  if ( !v5 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_38:
      if ( this == (CDevicePickerExperienceManager *)48 )
        v16 = 0LL;
      else
        v16 = (char *)this - 32;
      v17 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
              (char *)this + 240,
              2098LL,
              v16,
              *((_QWORD *)a2 + 4),
              ppv);
      Instance = v17;
      if ( v17 >= 0 )
      {
        CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)((char *)this - 48));
      }
      else
      {
        v8 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
          return 0LL;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
          goto LABEL_51;
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, &WPP_cc1147cba3da365843c5f73743337039_Traceguids, v17);
      }
      goto LABEL_50;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, &WPP_cc1147cba3da365843c5f73743337039_Traceguids);
    v8 = (PVOID *)WPP_GLOBAL_Control;
LABEL_37:
    if ( Instance < 0 )
      goto LABEL_51;
    goto LABEL_38;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 40LL))(*((_QWORD *)this + 6), 8LL);
  if ( Instance < 0 )
    goto LABEL_23;
  SetLastError(0);
  if ( SetWindowLongPtrW(v5, -8, *((_QWORD *)this + 35)) )
  {
    Instance = 0;
  }
  else
  {
    LastError = GetLastError();
    Instance = LastError;
    if ( LastError > 0 )
      Instance = (unsigned __int16)LastError | 0x80070000;
  }
  if ( Instance < 0 )
    goto LABEL_23;
  if ( SetWindowPos(v5, 0LL, 0, 0, 0, 0, 3u) || (Error = ResultFromKnownLastError(), Instance = Error, Error >= 0) )
  {
    if ( SetForegroundWindow(v5) )
    {
      Instance = 0;
      goto LABEL_23;
    }
    Instance = -2147467259;
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v9 = 32;
      v10 = -2147467259;
      goto LABEL_17;
    }
  }
  else
  {
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v9 = 31;
      v10 = Error;
LABEL_17:
      WPP_SF_d((TRACEHANDLE)v8[2], v9, &WPP_cc1147cba3da365843c5f73743337039_Traceguids, v10);
LABEL_23:
      v8 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  v11 = (_QWORD *)((char *)this + 288);
  if ( *((_QWORD *)this + 36) )
    goto LABEL_37;
  v12 = (unsigned int *)((char *)this + 320);
  if ( GetWindowThreadProcessId(v5, (LPDWORD)this + 80) || (v13 = ResultFromKnownLastError(), Instance = v13, v13 >= 0) )
  {
    v14 = *v11;
    if ( *v11 )
    {
      *v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    Instance = CoCreateInstance(
                 &CLSID_OSTaskCompletion,
                 0LL,
                 1u,
                 &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                 (LPVOID *)this + 36);
    if ( Instance < 0 )
    {
LABEL_50:
      v8 = (PVOID *)WPP_GLOBAL_Control;
      goto LABEL_51;
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v11 + 24LL))(*v11, *v12, 128LL);
    Instance = v15;
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_cc1147cba3da365843c5f73743337039_Traceguids, *v12, v15);
      v8 = (PVOID *)WPP_GLOBAL_Control;
    }
    goto LABEL_37;
  }
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return 0LL;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, &WPP_cc1147cba3da365843c5f73743337039_Traceguids, v13);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_51:
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    WPP_SF_d((TRACEHANDLE)v8[2], 0x25u, &WPP_cc1147cba3da365843c5f73743337039_Traceguids, Instance);
  return 0LL;
}

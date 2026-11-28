/*
 * XREFs of ?ValidateActivationAndBroadcastChanged@CImmersiveMode@@UEAAXW4ZBID@@@Z @ 0x1800B7C20
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 * Callees:
 *     ?_ScheduleListenerNotification@CImmersiveMode@@AEAAXXZ @ 0x1800B7714 (-_ScheduleListenerNotification@CImmersiveMode@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1801391AC (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??_GZBAND_NOTIFICATION_DATA@@QEAAPEAXI@Z @ 0x1802740D8 (--_GZBAND_NOTIFICATION_DATA@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveMode::ValidateActivationAndBroadcastChanged(__int64 a1, int a2)
{
  CImmersiveMode *v4; // r14
  __int64 v5; // rsi
  int v6; // ebx
  int v7; // ecx
  unsigned int v8; // edx
  signed int CurrentApartmentId; // ebx
  _DWORD *v10; // rcx
  ZBAND_NOTIFICATION_DATA *v11; // rcx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int cchValue; // [rsp+20h] [rbp-278h]
  unsigned int v16; // [rsp+30h] [rbp-268h] BYREF
  __int64 v17; // [rsp+38h] [rbp-260h]
  __int64 v18; // [rsp+40h] [rbp-258h]
  signed int v19; // [rsp+48h] [rbp-250h]
  WCHAR Filename[264]; // [rsp+50h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v17 = -2LL;
  v4 = (CImmersiveMode *)(a1 - 72);
  if ( a1 == 72 )
    v5 = 0LL;
  else
    v5 = a1 + 64;
  v18 = v5;
  v6 = *(_DWORD *)(v5 + 44);
  if ( v6 == 2 )
    goto LABEL_28;
  v7 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
  if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
    goto LABEL_5;
  if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
  {
    if ( FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
    {
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
      goto LABEL_6;
    }
    v12 = 1;
    `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 1;
  }
  else
  {
    v12 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
  }
  if ( v12 != 1 )
    goto LABEL_6;
  if ( v6 == 1 )
  {
    v13 = IsAppCompatModeEnabled(16LL);
    v7 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    if ( v13 )
      v7 = 2;
    `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = v7;
LABEL_5:
    if ( v7 != 1 )
    {
LABEL_6:
      CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v5) ? 0x8001010E : 0;
      goto LABEL_7;
    }
  }
LABEL_28:
  if ( *(_DWORD *)(v5 + 40) == -3 )
    goto LABEL_6;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v16);
  if ( CurrentApartmentId >= 0 && v16 != *(_DWORD *)(v5 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
    goto LABEL_6;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xC8,
    (unsigned int)"internal\\Shell\\private\\inc\\cowthreadusedetection.h",
    (const char *)(unsigned int)CurrentApartmentId,
    cchValue);
LABEL_7:
  v19 = CurrentApartmentId;
  v10 = *(_DWORD **)(a1 + 232);
  if ( v10 )
  {
    if ( *v10 != a2 && *v10 )
    {
      v14 = 0;
      if ( a2 != *(_DWORD *)(a1 + 128) )
        v14 = a2;
      *v10 = v14;
    }
    v11 = *(ZBAND_NOTIFICATION_DATA **)(a1 + 232);
    if ( *(_DWORD *)v11 )
      *(_DWORD *)(a1 + 128) = *(_DWORD *)v11;
    if ( *(_DWORD *)v11 && *((_QWORD *)v11 + 1) )
    {
      CImmersiveMode::_ScheduleListenerNotification(v4);
    }
    else
    {
      if ( v11 )
        ZBAND_NOTIFICATION_DATA::`scalar deleting destructor'(v11, v8);
      *(_QWORD *)(a1 + 232) = 0LL;
    }
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v5);
}

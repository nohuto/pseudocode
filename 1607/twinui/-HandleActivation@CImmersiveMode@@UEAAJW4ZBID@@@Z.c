/*
 * XREFs of ?HandleActivation@CImmersiveMode@@UEAAJW4ZBID@@@Z @ 0x1800B7FB0
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 * Callees:
 *     ?_UpdateFallbackWindow@CImmersiveMode@@AEAAXXZ @ 0x1800B6F90 (-_UpdateFallbackWindow@CImmersiveMode@@AEAAXXZ.c)
 *     ?_PrepareDeferredNotifications@CImmersiveMode@@AEAAXW4ZBID@@@Z @ 0x1800B7834 (-_PrepareDeferredNotifications@CImmersiveMode@@AEAAXW4ZBID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1801391AC (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?UpdateActivationFilter@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXW4IMM_SYSTEM_MODE@@@Z @ 0x1801952F4 (-UpdateActivationFilter@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXW4IMM_SYSTEM_MODE@@@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMode::HandleActivation(__int64 a1, int a2)
{
  CImmersiveMode *v4; // r14
  __int64 v5; // rbp
  int v6; // ebx
  int v7; // ecx
  signed int CurrentApartmentId; // ebx
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  unsigned __int64 i; // rdi
  int cchValue; // [rsp+20h] [rbp-278h]
  unsigned int v18; // [rsp+30h] [rbp-268h] BYREF
  __int64 v19; // [rsp+38h] [rbp-260h]
  __int64 v20; // [rsp+40h] [rbp-258h]
  signed int v21; // [rsp+48h] [rbp-250h]
  WCHAR Filename[264]; // [rsp+50h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v19 = -2LL;
  v4 = (CImmersiveMode *)(a1 - 72);
  if ( a1 == 72 )
    v5 = 0LL;
  else
    v5 = a1 + 64;
  v20 = v5;
  v6 = *(_DWORD *)(v5 + 44);
  if ( v6 == 2 )
    goto LABEL_31;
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
    v14 = 1;
    `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 1;
  }
  else
  {
    v14 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
  }
  if ( v14 != 1 )
    goto LABEL_6;
  if ( v6 == 1 )
  {
    v15 = IsAppCompatModeEnabled(16LL);
    v7 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    if ( v15 )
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
LABEL_31:
  if ( *(_DWORD *)(v5 + 40) == -3 )
    goto LABEL_6;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v18);
  if ( CurrentApartmentId >= 0 && v18 != *(_DWORD *)(v5 + 40) )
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
  v21 = CurrentApartmentId;
  if ( *(_DWORD *)(a1 + 128) == a2 )
    goto LABEL_8;
  CImmersiveMode::_PrepareDeferredNotifications((__int64)v4, a2);
  v10 = a2 - 1;
  if ( v10 )
  {
    v11 = v10 - 7;
    if ( v11 )
    {
      v12 = v11 - 2;
      if ( v12 )
      {
        if ( v12 != 2 )
          goto LABEL_8;
      }
    }
    v13 = 1;
  }
  else
  {
    v13 = 0;
  }
  if ( v13 != *(_DWORD *)(a1 + 216) )
  {
    *(_DWORD *)(a1 + 216) = v13;
    CImmersiveMode::_UpdateFallbackWindow(v4);
    for ( i = 0LL; i < *(_QWORD *)(a1 + 320); ++i )
      CImmersiveMode::CDesktopVisibilityChangeSource::UpdateActivationFilter(
        *(_QWORD *)(*(_QWORD *)(a1 + 312) + 8 * i),
        *(unsigned int *)(a1 + 216));
  }
LABEL_8:
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v5);
  return 0LL;
}

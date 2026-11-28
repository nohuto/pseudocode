/*
 * XREFs of ?PerformModeBasedCallouts@CApplicationManager@@UEAAXQEBUMODE_TRANSITION_INFORMATION@@@Z @ 0x18007CDC0
 * Callers:
 *     ?HandleActivationDeprecated@CImmersiveMode@@UEAAJW4ZBID@@_N@Z @ 0x1800B7D40 (-HandleActivationDeprecated@CImmersiveMode@@UEAAJW4ZBID@@_N@Z.c)
 * Callees:
 *     ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A00 (-QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1801391AC (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?BeginAppTransitionRequest@CImmersiveApplicationTransitionHelper@@UEAAJQEBUAPP_TRANSITION_INFORMATION@@@Z @ 0x180173C40 (-BeginAppTransitionRequest@CImmersiveApplicationTransitionHelper@@UEAAJQEBUAPP_TRANSITION_INFORM.c)
 *     ?IsDesktopVisible@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x18017A690 (-IsDesktopVisible@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CApplicationManager::PerformModeBasedCallouts(
        CApplicationManager *this,
        const struct MODE_TRANSITION_INFORMATION *const a2)
{
  char *v4; // r14
  int v5; // ebx
  int v6; // ecx
  signed int CurrentApartmentId; // ebx
  int v8; // esi
  bool v9; // r15
  __int64 v10; // r12
  CImmersiveMonitorManager *v11; // rsi
  HWND v12; // rdx
  int (__fastcall *v13)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **); // rax
  int ServiceFromWindow; // eax
  __int64 (__fastcall *v15)(CPerMonitorDesktopVisibilityService *__hidden, struct IImmersiveMonitor *, int *); // rax
  int v16; // eax
  CPerMonitorDesktopVisibilityService *v17; // rcx
  __int64 v18; // rdx
  int v19; // ecx
  CImmersiveApplicationTransitionHelper *v20; // rcx
  __int64 (__fastcall *v21)(CImmersiveApplicationTransitionHelper *__hidden, const struct APP_TRANSITION_INFORMATION *const); // rax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  _BYTE *v26; // rcx
  int cchValue; // [rsp+28h] [rbp-E0h]
  unsigned int v28[2]; // [rsp+38h] [rbp-D0h] BYREF
  CPerMonitorDesktopVisibilityService *v29; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE *v30; // [rsp+48h] [rbp-C0h]
  _QWORD v31[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v32; // [rsp+68h] [rbp-A0h]
  int v33; // [rsp+6Ch] [rbp-9Ch]
  __int64 v34; // [rsp+70h] [rbp-98h]
  __int64 v35; // [rsp+78h] [rbp-90h]
  __int64 v36; // [rsp+80h] [rbp-88h]
  _BYTE *v37; // [rsp+88h] [rbp-80h]
  bool v38; // [rsp+90h] [rbp-78h]
  __int64 v39; // [rsp+98h] [rbp-70h]
  char *v40; // [rsp+A0h] [rbp-68h]
  signed int v41; // [rsp+A8h] [rbp-60h]
  _BYTE v42[16]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v43[56]; // [rsp+C0h] [rbp-48h] BYREF
  WCHAR Filename[264]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v39 = -2LL;
  if ( this == (CApplicationManager *)200 )
    v4 = 0LL;
  else
    v4 = (char *)this + 128;
  v40 = v4;
  v5 = *((_DWORD *)v4 + 11);
  if ( v5 != 2 )
  {
    v6 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
      goto LABEL_5;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      if ( FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
      {
        `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
        goto LABEL_6;
      }
      v23 = 1;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 1;
    }
    else
    {
      v23 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    }
    if ( v23 != 1 )
      goto LABEL_6;
    if ( v5 == 1 )
    {
      v24 = IsAppCompatModeEnabled(16LL);
      v6 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
      if ( v24 )
        v6 = 2;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = v6;
LABEL_5:
      if ( v6 != 1 )
        goto LABEL_6;
    }
  }
  if ( *((_DWORD *)v4 + 10) != -3 )
  {
    CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(v28);
    if ( CurrentApartmentId >= 0 && v28[0] != *((_DWORD *)v4 + 10) )
      CurrentApartmentId = -2147417842;
    if ( CurrentApartmentId < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC8,
        (unsigned int)"internal\\Shell\\private\\inc\\cowthreadusedetection.h",
        (const char *)(unsigned int)CurrentApartmentId,
        cchValue);
      goto LABEL_7;
    }
  }
LABEL_6:
  CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
LABEL_7:
  v41 = CurrentApartmentId;
  v8 = *((_DWORD *)a2 + 4);
  if ( (v8 != 1 && *((_DWORD *)a2 + 4) != 8 || v8 == 1 || *((_QWORD *)this + 31)) && *((_QWORD *)this + 36) )
  {
    v9 = 0;
    v10 = 0LL;
    v30 = 0LL;
    memset_0(v43, 0, 0x30uLL);
    if ( v8 == 1 || v8 == 8 )
    {
      if ( v8 == 1 )
      {
        v9 = 1;
        v29 = 0LL;
        v11 = (CImmersiveMonitorManager *)*((_QWORD *)this + 37);
        v12 = (HWND)*((_QWORD *)this + 28);
        v13 = *(int (__fastcall **)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v11 + 88LL);
        if ( v13 == CImmersiveMonitorManager::QueryServiceFromWindow )
          ServiceFromWindow = CImmersiveMonitorManager::QueryServiceFromWindow(
                                v11,
                                v12,
                                (const struct _GUID *)&SID_PerMonitorDesktopVisibilityService,
                                &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
                                (void **)&v29);
        else
          ServiceFromWindow = v13(
                                v11,
                                v12,
                                (const struct _GUID *)&SID_PerMonitorDesktopVisibilityService,
                                &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
                                (void **)&v29);
        if ( ServiceFromWindow >= 0 )
        {
          v15 = *(__int64 (__fastcall **)(CPerMonitorDesktopVisibilityService *__hidden, struct IImmersiveMonitor *, int *))(*(_QWORD *)v29 + 24LL);
          v16 = v15 == CPerMonitorDesktopVisibilityService::IsDesktopVisible
              ? CPerMonitorDesktopVisibilityService::IsDesktopVisible(v29, 0LL, (int *)v28)
              : v15(v29, 0LL, (int *)v28);
          if ( v16 >= 0 )
            v9 = v28[0] != 0;
        }
        v17 = v29;
        if ( v29 )
        {
          v29 = 0LL;
          (*(void (__fastcall **)(CPerMonitorDesktopVisibilityService *))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
      else
      {
        if ( ((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 280LL))(*((_QWORD *)this + 31)) & 4) != 0 )
        {
          v9 = 1;
          v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 384LL))(*((_QWORD *)this + 31));
        }
        else
        {
          v9 = 0;
        }
        v25 = (*(__int64 (__fastcall **)(_QWORD, CPerMonitorDesktopVisibilityService **, _BYTE *))(**((_QWORD **)this + 31)
                                                                                                 + 328LL))(
                *((_QWORD *)this + 31),
                &v29,
                v42);
        v26 = v42;
        if ( v25 < 0 )
          v26 = v30;
        v30 = v26;
        (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 31) + 344LL))(*((_QWORD *)this + 31), v43);
      }
    }
    v18 = *((_QWORD *)this + 28);
    v19 = *((_DWORD *)this + 60);
    *(_OWORD *)&v31[1] = *(_OWORD *)a2;
    v32 = *((_DWORD *)a2 + 4);
    v33 = v19;
    LODWORD(v34) = 0;
    v35 = v10;
    v36 = v18;
    v37 = v30;
    v38 = v9;
    v20 = (CImmersiveApplicationTransitionHelper *)*((_QWORD *)this + 36);
    v21 = *(__int64 (__fastcall **)(CImmersiveApplicationTransitionHelper *__hidden, const struct APP_TRANSITION_INFORMATION *const))(*(_QWORD *)v20 + 40LL);
    if ( v21 == CImmersiveApplicationTransitionHelper::BeginAppTransitionRequest )
      v22 = CImmersiveApplicationTransitionHelper::BeginAppTransitionRequest(
              v20,
              (const struct APP_TRANSITION_INFORMATION *const)&v31[1]);
    else
      v22 = v21(v20, (const struct APP_TRANSITION_INFORMATION *const)&v31[1]);
    *((_BYTE *)this + 216) = v22 >= 0;
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
}

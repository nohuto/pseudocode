/*
 * XREFs of ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14001D360
 * Callers:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14001F3B0 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140004A90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14001BA50 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x14001BDB0 (-UpdateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x14001CA7C (-UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z.c)
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x14001CC20 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall CUser::CreateUserEnvironment(CUser *this, int a2, PWSTR *a3)
{
  int v6; // eax
  unsigned int updated; // eax
  unsigned int v8; // edi
  unsigned int v9; // eax
  __int64 v10; // r8
  int v11; // r9d
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  CMachine *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r9
  PWSTR Environment; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v25[264]; // [rsp+40h] [rbp-248h] BYREF

  Environment = 0LL;
  v6 = RtlCreateEnvironment(1u, &Environment);
  if ( v6 < 0 )
    updated = RtlNtStatusToDosError(v6);
  else
    updated = UpdateEnvironment(&Environment);
  v8 = updated;
  if ( updated )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v21 = 32LL;
    v22 = updated;
LABEL_24:
    WPP_SF_D(*((_QWORD *)v20 + 2), v21, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids, v22);
    goto LABEL_62;
  }
  v9 = SetupBasicEnvironment(&Environment);
  v8 = v9;
  if ( v9 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v21 = 33LL;
    v22 = v9;
    goto LABEL_24;
  }
  if ( *((_DWORD *)this + 69) )
    goto LABEL_15;
  v12 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, (const WCHAR *)L"Environment", 0, &Environment);
  v8 = v12;
  if ( v12 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v21 = 34LL;
    v22 = v12;
    goto LABEL_24;
  }
  v13 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, (const WCHAR *)L"Volatile Environment", 0, &Environment);
  v8 = v13;
  if ( v13 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v21 = 35LL;
    v22 = v13;
    goto LABEL_24;
  }
  v14 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, (const WCHAR *)L"Environment", 1, &Environment);
  v8 = v14;
  if ( v14 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v21 = 36LL;
    v22 = v14;
    goto LABEL_24;
  }
  v15 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, (const WCHAR *)L"Volatile Environment", 0, &Environment);
  v8 = v15;
  if ( v15 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v21 = 37LL;
    v22 = v15;
    goto LABEL_24;
  }
  v16 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, (const WCHAR *)L"Volatile Environment", 1, &Environment);
  v8 = v16;
  if ( v16 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v21 = 38LL;
    v22 = v16;
    goto LABEL_24;
  }
  if ( (int)StringCchPrintfW(v25, 260LL, L"%s\\%lu", L"Volatile Environment", NtCurrentPeb()->SessionId) >= 0 )
  {
    v17 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, (const WCHAR *)v25, 0, &Environment);
    if ( v17
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids, v17);
    }
    v18 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, (const WCHAR *)v25, 1, &Environment);
    if ( v18
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids, v18);
    }
  }
  v8 = 0;
LABEL_15:
  if ( !a2 || (v19 = CUser::UpdateUserEnvironment(this, (void **)&Environment, v10, v11), (v8 = v19) == 0) )
  {
    *a3 = Environment;
    goto LABEL_62;
  }
  v20 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v21 = 41LL;
    v22 = v19;
    goto LABEL_24;
  }
LABEL_62:
  if ( v8 && Environment )
    RtlDestroyEnvironment(Environment);
  return v8;
}

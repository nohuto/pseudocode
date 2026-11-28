/*
 * XREFs of ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011DAE0
 * Callers:
 *     ?_SetBoolValueInSubKeyForAppContainer@@YAJPEBG0_N@Z @ 0x1801224F0 (-_SetBoolValueInSubKeyForAppContainer@@YAJPEBG0_N@Z.c)
 *     ?_SetDWORDValueInSubKeyForAppContainer@@YAJPEBG0K@Z @ 0x180122934 (-_SetDWORDValueInSubKeyForAppContainer@@YAJPEBG0K@Z.c)
 *     ?_SetStringValueInSubKeyForAppContainer@@YAJPEBG00@Z @ 0x180122FDC (-_SetStringValueInSubKeyForAppContainer@@YAJPEBG00@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _CreateSubKeyForAppContainer(const WCHAR *a1, HKEY *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // edi
  DWORD v8; // edi
  ACL *v9; // rax
  ACL *v10; // rsi
  DWORD LastError; // eax
  unsigned int v12; // edx
  __int64 v13; // r14
  DWORD dwOptions[2]; // [rsp+20h] [rbp-60h]
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  int TlsValue; // [rsp+68h] [rbp-18h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h]
  int *v19; // [rsp+78h] [rbp-8h]
  DWORD v20; // [rsp+D0h] [rbp+50h] BYREF
  PSID pSid; // [rsp+D8h] [rbp+58h] BYREF

  v18 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Au,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v6],
      (const HSTRING__ *)a1);
  }
  hKey = 0LL;
  v7 = RegCreateKeyExW(HKEY_CURRENT_USER, a1, 0, 0LL, 0, 3u, 0LL, &hKey, 0LL);
  if ( v7 )
    goto LABEL_26;
  pSid = 0LL;
  if ( AllocateAndInitializeSid(&stru_18044B390, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, &pSid) )
  {
    v8 = 2 * GetLengthSid(pSid) + 32;
    v9 = (ACL *)LocalAlloc(0x40u, v8);
    v10 = v9;
    if ( v9 )
    {
      if ( InitializeAcl(v9, v8, 2u)
        && AddAccessAllowedAceEx(v10, 2u, 0xAu, 0x80000000, pSid)
        && AddAccessAllowedAceEx(v10, 2u, 0, 0x20019u, pSid) )
      {
        LastError = SetSecurityInfo(hKey, SE_REGISTRY_KEY, 4u, 0LL, 0LL, v10, 0LL);
      }
      else
      {
        LastError = GetLastError();
      }
      v7 = LastError;
      LocalFree(v10);
    }
    else
    {
      v7 = 14;
    }
    if ( pSid )
      FreeSid(pSid);
  }
  else
  {
    v7 = GetLastError();
  }
  if ( v7 )
  {
LABEL_26:
    if ( hKey )
    {
      RegCloseKey(hKey);
      RegDeleteKeyExW(HKEY_CURRENT_USER, a1, 0, 0);
    }
    if ( v7 > 0 )
      v7 = (unsigned __int16)v7 | 0x80070000;
  }
  else
  {
    *a2 = hKey;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    dwOptions[0] = v7;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v13],
      *(_QWORD *)dwOptions);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)v7;
}

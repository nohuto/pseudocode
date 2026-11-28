/*
 * XREFs of NlsUpdateLocale @ 0x1800B8BA0
 * Callers:
 *     <none>
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x180005CA8 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180005CD0 (NlsWriteEtwEvent.c)
 *     IsTransientLcid @ 0x18002BE7C (IsTransientLcid.c)
 *     NlsCompareInvariantNoCase @ 0x180030AC8 (NlsCompareInvariantNoCase.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18005D180 (NlsInitIsInteractiveUserProcess.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     CheckRestrictedLocaleList @ 0x1800B7628 (CheckRestrictedLocaleList.c)
 *     NlsClearUserOverrides @ 0x1800B87D8 (NlsClearUserOverrides.c)
 *     SetUserLocale @ 0x1800BA8F0 (SetUserLocale.c)
 *     NlsEventDataDescCreate @ 0x1800C17C0 (NlsEventDataDescCreate.c)
 *     NlsSetUserLocale @ 0x1800C1FA0 (NlsSetUserLocale.c)
 */

__int64 __fastcall NlsUpdateLocale(__int16 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // al
  HANDLE v7; // rdi
  int EtwStringByteSize; // eax
  ULONG v9; // ecx
  unsigned __int16 *v10; // rdx
  LCID *v11; // rdi
  unsigned int v12; // eax
  LCID v13; // edi
  bool v14; // zf
  int IsInteractiveUserProcess; // eax
  NTSTATUS v16; // eax
  unsigned int v17; // eax
  int v18; // eax
  ULONG v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v21[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE ApiMessage[64]; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+90h] [rbp-70h]
  __int16 *v24; // [rsp+200h] [rbp+100h] BYREF
  int v25; // [rsp+208h] [rbp+108h]
  int v26; // [rsp+20Ch] [rbp+10Ch]
  int *v27; // [rsp+210h] [rbp+110h]
  int v28; // [rsp+218h] [rbp+118h]
  int v29; // [rsp+21Ch] [rbp+11Ch]
  _BYTE v30[16]; // [rsp+220h] [rbp+120h] BYREF
  _BYTE v31[16]; // [rsp+230h] [rbp+130h] BYREF
  ULONG *v32; // [rsp+240h] [rbp+140h]
  int v33; // [rsp+248h] [rbp+148h]
  int v34; // [rsp+24Ch] [rbp+14Ch]
  _BYTE v35[528]; // [rsp+250h] [rbp+150h] BYREF
  int v36; // [rsp+498h] [rbp+398h] BYREF

  v36 = a2;
  v19 = 0;
  v20 = 0LL;
  if ( NtCurrentTeb()->IsImpersonating )
    return 1368LL;
  if ( !a1 )
    return 87LL;
  v6 = v36;
  if ( (v36 & 0xFFFFFFF8) == 0 && v36 )
  {
    if ( (v36 & 1) != 0 )
    {
      v7 = GetCurrentNlsCache((__int64)a1, a2, a3, a4)[2];
      if ( !v7 )
        return 1009LL;
      if ( (unsigned int)CheckRestrictedLocaleList(a1, 0) )
      {
        v24 = a1;
        EtwStringByteSize = NlsGetEtwStringByteSize((__int64)a1);
        v26 = 0;
        v25 = EtwStringByteSize;
        NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_RESTRICT_USER_LOCALES, 1u, (_EVENT_DATA_DESCRIPTOR *)&v24);
        return 1260LL;
      }
      v19 = NlsSetUserLocale(a1, &v20);
      v9 = v19;
      if ( !v19 )
      {
        v10 = (unsigned __int16 *)*((_QWORD *)v7 + 1);
        v11 = (LCID *)v20;
        if ( !(unsigned int)NlsCompareInvariantNoCase(*(unsigned __int16 **)(v20 + 8), v10, 85, 1) )
          goto LABEL_18;
        v12 = (unsigned int)NlsClearUserOverrides();
        v9 = v19;
        if ( !v12 )
          v9 = 1013;
        v19 = v9;
        if ( !v9 )
        {
LABEL_18:
          v13 = *v11;
          v14 = !IsTransientLcid(v13);
          IsInteractiveUserProcess = gInteractiveLogonUserProcess;
          if ( !v14 )
            v13 = 3072;
          if ( gInteractiveLogonUserProcess == -1 )
            IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
          if ( IsInteractiveUserProcess )
            v16 = NtSetDefaultLocale(1u, v13);
          else
            v16 = SetUserLocale(v13);
          v9 = RtlNtStatusToDosError(v16);
          v19 = v9;
        }
      }
      v6 = v36;
    }
    else
    {
      v9 = v19;
    }
    if ( (v6 & 2) != 0 )
    {
      if ( v9 )
        return v9;
      v17 = (unsigned int)NlsClearUserOverrides();
      v9 = v19;
      if ( !v17 )
        v9 = 1013;
      v19 = v9;
    }
    if ( !v9 )
    {
      v23 = 0;
      CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
      v9 = v19;
      if ( !v19 )
      {
        v24 = a1;
        v18 = NlsGetEtwStringByteSize((__int64)a1);
        v26 = 0;
        v29 = 0;
        v25 = v18;
        v28 = 4;
        v27 = &v36;
        NlsEventDataDescCreate(v30, 1LL, v21, 4LL);
        NlsEventDataDescCreate(v31, 0LL, v35, 520LL);
        v34 = 0;
        v32 = &v19;
        v33 = 4;
        NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_UPDATE_LOCALE, 5u, (_EVENT_DATA_DESCRIPTOR *)&v24);
        RtlPublishWnfStateData(WNF_NLS_USER_DEFAULT_LOCALE_CHANGED, 0LL, 0LL, 0, 0LL);
        return v19;
      }
    }
    return v9;
  }
  return 1004LL;
}

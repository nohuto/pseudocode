/*
 * XREFs of NlsUpdateLocale @ 0x1800B65E0
 * Callers:
 *     <none>
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x1800045F0 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180004620 (NlsWriteEtwEvent.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     NlsCompareInvariantNoCase @ 0x1800306BC (NlsCompareInvariantNoCase.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800562DC (NlsInitIsInteractiveUserProcess.c)
 *     IsTransientLcid @ 0x180069A4C (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     CheckRestrictedLocaleList @ 0x1800B5048 (CheckRestrictedLocaleList.c)
 *     NlsClearUserOverrides @ 0x1800B6218 (NlsClearUserOverrides.c)
 *     SetUserLocale @ 0x1800B8310 (SetUserLocale.c)
 *     NlsEventDataDescCreate @ 0x1800BE950 (NlsEventDataDescCreate.c)
 *     NlsSetUserLocale @ 0x1800BF13C (NlsSetUserLocale.c)
 */

__int64 __fastcall NlsUpdateLocale(__int16 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // al
  HANDLE v7; // rdi
  int EtwStringByteSize; // eax
  __int64 v9; // rcx
  unsigned __int16 *v10; // rdx
  LCID *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  LCID v17; // edi
  bool v18; // zf
  int IsInteractiveUserProcess; // eax
  NTSTATUS v20; // eax
  ULONG v21; // eax
  int v22; // eax
  int v23; // eax
  unsigned int v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v26[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE ApiMessage[64]; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+90h] [rbp-70h]
  __int16 *v29; // [rsp+200h] [rbp+100h] BYREF
  int v30; // [rsp+208h] [rbp+108h]
  int v31; // [rsp+20Ch] [rbp+10Ch]
  int *v32; // [rsp+210h] [rbp+110h]
  int v33; // [rsp+218h] [rbp+118h]
  int v34; // [rsp+21Ch] [rbp+11Ch]
  _BYTE v35[16]; // [rsp+220h] [rbp+120h] BYREF
  _BYTE v36[16]; // [rsp+230h] [rbp+130h] BYREF
  unsigned int *v37; // [rsp+240h] [rbp+140h]
  int v38; // [rsp+248h] [rbp+148h]
  int v39; // [rsp+24Ch] [rbp+14Ch]
  _BYTE v40[528]; // [rsp+260h] [rbp+160h] BYREF
  int v41; // [rsp+4A8h] [rbp+3A8h] BYREF

  v41 = a2;
  v24 = 0;
  v25 = 0LL;
  if ( NtCurrentTeb()->IsImpersonating )
    return 1368LL;
  if ( !a1 )
    return 87LL;
  v6 = v41;
  if ( (v41 & 0xFFFFFFF8) == 0 && v41 )
  {
    if ( (v41 & 1) != 0 )
    {
      v7 = GetCurrentNlsCache((__int64)a1, a2, a3, a4)[2];
      if ( !v7 )
        return 1009LL;
      if ( (unsigned int)CheckRestrictedLocaleList(a1, 0) )
      {
        v29 = a1;
        EtwStringByteSize = NlsGetEtwStringByteSize((__int64)a1);
        v31 = 0;
        v30 = EtwStringByteSize;
        NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_RESTRICT_USER_LOCALES, 1u, (_EVENT_DATA_DESCRIPTOR *)&v29);
        return 1260LL;
      }
      v24 = NlsSetUserLocale(a1, &v25);
      v9 = v24;
      if ( !v24 )
      {
        v10 = (unsigned __int16 *)*((_QWORD *)v7 + 1);
        v11 = (LCID *)v25;
        if ( !(unsigned int)NlsCompareInvariantNoCase(*(unsigned __int16 **)(v25 + 8), v10, 85) )
          goto LABEL_18;
        v16 = NlsClearUserOverrides(v13, v12, v14, v15);
        v9 = v24;
        if ( !v16 )
          v9 = 1013LL;
        v24 = v9;
        if ( !(_DWORD)v9 )
        {
LABEL_18:
          v17 = *v11;
          v18 = !IsTransientLcid(v17);
          IsInteractiveUserProcess = gInteractiveLogonUserProcess;
          if ( !v18 )
            v17 = 3072;
          if ( gInteractiveLogonUserProcess == -1 )
            IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
          if ( IsInteractiveUserProcess )
            v20 = NtSetDefaultLocale(1u, v17);
          else
            v20 = SetUserLocale(v17);
          v21 = RtlNtStatusToDosError(v20);
          v9 = v21;
          v24 = v21;
        }
      }
      v6 = v41;
    }
    else
    {
      v9 = v24;
    }
    if ( (v6 & 2) != 0 )
    {
      if ( (_DWORD)v9 )
        return (unsigned int)v9;
      v22 = NlsClearUserOverrides(v9, a2, a3, a4);
      LODWORD(v9) = v24;
      if ( !v22 )
        LODWORD(v9) = 1013;
      v24 = v9;
    }
    if ( !(_DWORD)v9 )
    {
      v28 = 0;
      CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
      LODWORD(v9) = v24;
      if ( !v24 )
      {
        v29 = a1;
        v23 = NlsGetEtwStringByteSize((__int64)a1);
        v31 = 0;
        v34 = 0;
        v30 = v23;
        v33 = 4;
        v32 = &v41;
        NlsEventDataDescCreate(v35, 1LL, v26, 4LL);
        NlsEventDataDescCreate(v36, 0LL, v40, 520LL);
        v39 = 0;
        v37 = &v24;
        v38 = 4;
        NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_UPDATE_LOCALE, 5u, (_EVENT_DATA_DESCRIPTOR *)&v29);
        RtlPublishWnfStateData(WNF_NLS_USER_DEFAULT_LOCALE_CHANGED, 0LL, 0LL, 0, 0LL);
        LODWORD(v9) = v24;
      }
    }
    return (unsigned int)v9;
  }
  return 1004LL;
}

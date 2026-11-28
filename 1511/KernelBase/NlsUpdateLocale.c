/*
 * XREFs of NlsUpdateLocale @ 0x1800A5620
 * Callers:
 *     <none>
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x1800043F8 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180004420 (NlsWriteEtwEvent.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18000F4A4 (NlsInitIsInteractiveUserProcess.c)
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     IsTransientLcid @ 0x180029854 (IsTransientLcid.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     CheckRestrictedLocaleList @ 0x1800A465C (CheckRestrictedLocaleList.c)
 *     NlsClearUserOverrides @ 0x1800A525C (NlsClearUserOverrides.c)
 *     sub_1800A6E04 @ 0x1800A6E04 (sub_1800A6E04.c)
 *     NlsEventDataDescCreate @ 0x1800ACF40 (NlsEventDataDescCreate.c)
 *     NlsSetUserLocale @ 0x1800AD6E0 (NlsSetUserLocale.c)
 */

__int64 __fastcall NlsUpdateLocale(__int16 *a1, int a2)
{
  char v4; // al
  HANDLE v5; // rdi
  int EtwStringByteSize; // eax
  ULONG v7; // ecx
  unsigned __int16 *v8; // rdx
  LCID *v9; // rdi
  int v10; // eax
  LCID v11; // edi
  bool v12; // zf
  int IsInteractiveUserProcess; // eax
  NTSTATUS v14; // eax
  int v15; // eax
  int v16; // eax
  ULONG v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v19[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE ApiMessage[64]; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+90h] [rbp-70h]
  __int16 *v22; // [rsp+200h] [rbp+100h] BYREF
  int v23; // [rsp+208h] [rbp+108h]
  int v24; // [rsp+20Ch] [rbp+10Ch]
  int *v25; // [rsp+210h] [rbp+110h]
  int v26; // [rsp+218h] [rbp+118h]
  int v27; // [rsp+21Ch] [rbp+11Ch]
  _BYTE v28[16]; // [rsp+220h] [rbp+120h] BYREF
  _BYTE v29[16]; // [rsp+230h] [rbp+130h] BYREF
  ULONG *v30; // [rsp+240h] [rbp+140h]
  int v31; // [rsp+248h] [rbp+148h]
  int v32; // [rsp+24Ch] [rbp+14Ch]
  _BYTE v33[528]; // [rsp+250h] [rbp+150h] BYREF
  int v34; // [rsp+498h] [rbp+398h] BYREF

  v34 = a2;
  v17 = 0;
  v18 = 0LL;
  if ( NtCurrentTeb()->IsImpersonating )
    return 1368LL;
  if ( !a1 )
    return 87LL;
  v4 = v34;
  if ( (v34 & 0xFFFFFFF8) == 0 && v34 )
  {
    if ( (v34 & 1) != 0 )
    {
      v5 = GetCurrentNlsCache()[2];
      if ( !v5 )
        return 1009LL;
      if ( (unsigned int)CheckRestrictedLocaleList(a1, 0) )
      {
        v22 = a1;
        EtwStringByteSize = NlsGetEtwStringByteSize((__int64)a1);
        v24 = 0;
        v23 = EtwStringByteSize;
        NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_RESTRICT_USER_LOCALES, 1u, (_EVENT_DATA_DESCRIPTOR *)&v22);
        return 1260LL;
      }
      v17 = NlsSetUserLocale(a1, &v18);
      v7 = v17;
      if ( !v17 )
      {
        v8 = (unsigned __int16 *)*((_QWORD *)v5 + 1);
        v9 = (LCID *)v18;
        if ( !(unsigned int)NlsCompareInvariantNoCase(*(unsigned __int16 **)(v18 + 8), v8, 85) )
          goto LABEL_18;
        v10 = NlsClearUserOverrides();
        v7 = v17;
        if ( !v10 )
          v7 = 1013;
        v17 = v7;
        if ( !v7 )
        {
LABEL_18:
          v11 = *v9;
          v12 = !IsTransientLcid(v11);
          IsInteractiveUserProcess = gInteractiveLogonUserProcess;
          if ( !v12 )
            v11 = 3072;
          if ( gInteractiveLogonUserProcess == -1 )
            IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
          if ( IsInteractiveUserProcess )
            v14 = NtSetDefaultLocale(1u, v11);
          else
            v14 = sub_1800A6E04(v11);
          v7 = RtlNtStatusToDosError(v14);
          v17 = v7;
        }
      }
      v4 = v34;
    }
    else
    {
      v7 = v17;
    }
    if ( (v4 & 2) != 0 )
    {
      if ( v7 )
        return v7;
      v15 = NlsClearUserOverrides();
      v7 = v17;
      if ( !v15 )
        v7 = 1013;
      v17 = v7;
    }
    if ( !v7 )
    {
      v21 = 0;
      CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
      v7 = v17;
      if ( !v17 )
      {
        v22 = a1;
        v16 = NlsGetEtwStringByteSize((__int64)a1);
        v24 = 0;
        v27 = 0;
        v23 = v16;
        v26 = 4;
        v25 = &v34;
        NlsEventDataDescCreate(v28, 1LL, v19, 4LL);
        NlsEventDataDescCreate(v29, 0LL, v33, 520LL);
        v32 = 0;
        v30 = &v17;
        v31 = 4;
        NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_UPDATE_LOCALE, 5u, (_EVENT_DATA_DESCRIPTOR *)&v22);
        RtlPublishWnfStateData(WNF_NLS_USER_DEFAULT_LOCALE_CHANGED, 0LL, 0LL, 0, 0LL);
        return v17;
      }
    }
    return v7;
  }
  return 1004LL;
}

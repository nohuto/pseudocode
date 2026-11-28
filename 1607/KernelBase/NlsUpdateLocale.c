/*
 * XREFs of NlsUpdateLocale @ 0x1800A4520
 * Callers:
 *     <none>
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x180005F38 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180005F60 (NlsWriteEtwEvent.c)
 *     IsTransientLcid @ 0x18001E82C (IsTransientLcid.c)
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18003FD98 (NlsInitIsInteractiveUserProcess.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     CheckRestrictedLocaleList @ 0x1800A356C (CheckRestrictedLocaleList.c)
 *     NlsClearUserOverrides @ 0x1800A415C (NlsClearUserOverrides.c)
 *     SetUserLocale @ 0x1800A5D04 (SetUserLocale.c)
 *     NlsEventDataDescCreate @ 0x1800ABE60 (NlsEventDataDescCreate.c)
 *     NlsSetUserLocale @ 0x1800AC5F0 (NlsSetUserLocale.c)
 */

__int64 __fastcall NlsUpdateLocale(__int16 *a1, __int64 a2, __int64 a3)
{
  char v5; // al
  HANDLE v6; // rdi
  int EtwStringByteSize; // eax
  __int64 v8; // rcx
  unsigned __int16 *v9; // rdx
  LCID *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // eax
  LCID v15; // edi
  bool v16; // zf
  int IsInteractiveUserProcess; // eax
  NTSTATUS v18; // eax
  ULONG v19; // eax
  unsigned int v20; // eax
  int v21; // eax
  unsigned int v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v24[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE ApiMessage[64]; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+90h] [rbp-70h]
  __int16 *v27; // [rsp+200h] [rbp+100h] BYREF
  int v28; // [rsp+208h] [rbp+108h]
  int v29; // [rsp+20Ch] [rbp+10Ch]
  int *v30; // [rsp+210h] [rbp+110h]
  int v31; // [rsp+218h] [rbp+118h]
  int v32; // [rsp+21Ch] [rbp+11Ch]
  _BYTE v33[16]; // [rsp+220h] [rbp+120h] BYREF
  _BYTE v34[16]; // [rsp+230h] [rbp+130h] BYREF
  unsigned int *v35; // [rsp+240h] [rbp+140h]
  int v36; // [rsp+248h] [rbp+148h]
  int v37; // [rsp+24Ch] [rbp+14Ch]
  _BYTE v38[528]; // [rsp+250h] [rbp+150h] BYREF
  int v39; // [rsp+498h] [rbp+398h] BYREF

  v39 = a2;
  v22 = 0;
  v23 = 0LL;
  if ( NtCurrentTeb()->IsImpersonating )
    return 1368LL;
  if ( !a1 )
    return 87LL;
  v5 = v39;
  if ( (v39 & 0xFFFFFFF8) == 0 && v39 )
  {
    if ( (v39 & 1) != 0 )
    {
      v6 = GetCurrentNlsCache((__int64)a1, a2, a3)[2];
      if ( !v6 )
        return 1009LL;
      if ( (unsigned int)CheckRestrictedLocaleList(a1, 0) )
      {
        v27 = a1;
        EtwStringByteSize = NlsGetEtwStringByteSize((__int64)a1);
        v29 = 0;
        v28 = EtwStringByteSize;
        NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_RESTRICT_USER_LOCALES, 1u, (_EVENT_DATA_DESCRIPTOR *)&v27);
        return 1260LL;
      }
      v22 = NlsSetUserLocale(a1, &v23);
      v8 = v22;
      if ( !v22 )
      {
        v9 = (unsigned __int16 *)*((_QWORD *)v6 + 1);
        v10 = (LCID *)v23;
        if ( !(unsigned int)NlsCompareInvariantNoCase(*(unsigned __int16 **)(v23 + 8), v9, 85) )
          goto LABEL_18;
        v14 = (unsigned int)NlsClearUserOverrides(v12, v11, v13);
        v8 = v22;
        if ( !v14 )
          v8 = 1013LL;
        v22 = v8;
        if ( !(_DWORD)v8 )
        {
LABEL_18:
          v15 = *v10;
          v16 = !IsTransientLcid(v15);
          IsInteractiveUserProcess = gInteractiveLogonUserProcess;
          if ( !v16 )
            v15 = 3072;
          if ( gInteractiveLogonUserProcess == -1 )
            IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
          if ( IsInteractiveUserProcess )
            v18 = NtSetDefaultLocale(1u, v15);
          else
            v18 = SetUserLocale(v15);
          v19 = RtlNtStatusToDosError(v18);
          v8 = v19;
          v22 = v19;
        }
      }
      v5 = v39;
    }
    else
    {
      v8 = v22;
    }
    if ( (v5 & 2) != 0 )
    {
      if ( (_DWORD)v8 )
        return (unsigned int)v8;
      v20 = (unsigned int)NlsClearUserOverrides(v8, a2, a3);
      LODWORD(v8) = v22;
      if ( !v20 )
        LODWORD(v8) = 1013;
      v22 = v8;
    }
    if ( !(_DWORD)v8 )
    {
      v26 = 0;
      CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
      LODWORD(v8) = v22;
      if ( !v22 )
      {
        v27 = a1;
        v21 = NlsGetEtwStringByteSize((__int64)a1);
        v29 = 0;
        v32 = 0;
        v28 = v21;
        v31 = 4;
        v30 = &v39;
        NlsEventDataDescCreate(v33, 1LL, v24, 4LL);
        NlsEventDataDescCreate(v34, 0LL, v38, 520LL);
        v37 = 0;
        v35 = &v22;
        v36 = 4;
        NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_UPDATE_LOCALE, 5u, (_EVENT_DATA_DESCRIPTOR *)&v27);
        RtlPublishWnfStateData(WNF_NLS_USER_DEFAULT_LOCALE_CHANGED, 0LL, 0LL, 0, 0LL);
        LODWORD(v8) = v22;
      }
    }
    return (unsigned int)v8;
  }
  return 1004LL;
}

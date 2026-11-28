/*
 * XREFs of SetThreadUILanguage @ 0x180016150
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     GetThreadUILanguage @ 0x1800162B0 (GetThreadUILanguage.c)
 *     ResetThreadUIPreferredLanguage @ 0x18001718C (ResetThreadUIPreferredLanguage.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

LANGID __stdcall SetThreadUILanguage(LANGID LangId)
{
  LANGID ThreadUILanguage; // di
  NTSTATUS v3; // eax
  ULONG v4; // ebx
  unsigned int v6; // edi
  char *v7; // rcx
  __int16 v8; // ax
  __int16 v9; // ax
  NTSTATUS v10; // eax
  int v11; // [rsp+20h] [rbp-38h] BYREF
  LCID v12; // [rsp+24h] [rbp-34h] BYREF
  _WORD v13[3]; // [rsp+28h] [rbp-30h] BYREF
  char v14; // [rsp+2Eh] [rbp-2Ah] BYREF
  __int16 v15; // [rsp+30h] [rbp-28h]
  int v16; // [rsp+32h] [rbp-26h]

  ThreadUILanguage = 0;
  if ( !LangId )
  {
    v3 = ResetThreadUIPreferredLanguage();
    v4 = RtlNtStatusToDosError(v3);
    ThreadUILanguage = GetThreadUILanguage();
    goto LABEL_3;
  }
  if ( (unsigned __int16)(LangId - 1024) <= 0x1000u && ((LangId - 1024) & 0x3FF) == 0 )
  {
    v4 = 50;
LABEL_3:
    if ( !v4 )
      goto LABEL_4;
LABEL_20:
    ThreadUILanguage = GetThreadUILanguage();
    goto LABEL_5;
  }
  v6 = LangId;
  v12 = LangId;
  v11 = 0;
  v4 = 2;
  if ( !NlsValidateLocale(&v12, 0LL) )
    goto LABEL_20;
  v15 = 0;
  v7 = &v14;
  do
  {
    v8 = v6 & 0xF;
    if ( (v6 & 0xF) >= 0xA )
      v9 = v8 + 55;
    else
      v9 = v8 + 48;
    *(_WORD *)v7 = v9;
    v7 -= 2;
    v6 >>= 4;
  }
  while ( v7 >= (char *)v13 );
  if ( v6 )
    goto LABEL_19;
  v16 = 0;
  v10 = RtlSetThreadPreferredUILanguages(4LL, v13, &v11);
  v4 = RtlNtStatusToDosError(v10);
  if ( v4 )
    goto LABEL_20;
  if ( v11 != 1 )
    goto LABEL_19;
  ThreadUILanguage = LangId;
LABEL_4:
  if ( !ThreadUILanguage )
  {
LABEL_19:
    v4 = 1359;
    goto LABEL_20;
  }
LABEL_5:
  RtlSetLastWin32Error(v4);
  return ThreadUILanguage;
}

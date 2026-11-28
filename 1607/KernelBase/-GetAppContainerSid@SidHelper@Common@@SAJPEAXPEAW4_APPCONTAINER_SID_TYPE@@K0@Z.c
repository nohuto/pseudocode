/*
 * XREFs of ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18000FAFC
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001123C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18000FC18 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18006AD78 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8B14 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetAppContainerSid(
        void *a1,
        enum _APPCONTAINER_SID_TYPE *a2,
        __int64 a3,
        void *a4)
{
  int EffectiveToken; // eax
  unsigned int v7; // ebx
  HANDLE v8; // rsi
  NTSTATUS v9; // eax
  void *v10; // rdx
  __int64 v12; // rdx
  int ReturnLength; // [rsp+20h] [rbp-49h]
  int TokenInformation; // [rsp+30h] [rbp-39h] BYREF
  ULONG v15; // [rsp+34h] [rbp-35h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+38h] [rbp-31h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-29h] BYREF
  PSID AppContainerSid[10]; // [rsp+50h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  TokenHandle = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&TokenHandle);
  v7 = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB6,
      (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)(unsigned int)EffectiveToken);
    goto LABEL_6;
  }
  v8 = TokenHandle;
  v9 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &v15);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 191LL;
    goto LABEL_16;
  }
  if ( TokenInformation )
  {
    v9 = NtQueryInformationToken(v8, TokenAppContainerSid, AppContainerSid, 0x4Cu, &v15);
    v7 = v9;
    if ( v9 < 0 )
    {
      v12 = 200LL;
    }
    else
    {
      v9 = RtlGetAppContainerSidType(AppContainerSid[0], &AppContainerSidType);
      v7 = v9;
      if ( v9 < 0 )
      {
        v12 = 205LL;
      }
      else
      {
        v9 = RtlCopySid(0x44u, a4, AppContainerSid[0]);
        v7 = v9;
        if ( v9 >= 0 )
        {
          *a2 = AppContainerSidType;
          goto LABEL_5;
        }
        v12 = 213LL;
      }
    }
LABEL_16:
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)(unsigned int)v9,
      ReturnLength);
    goto LABEL_6;
  }
  *a2 = NotAppContainerSidType;
LABEL_5:
  v7 = 0;
LABEL_6:
  Common::CloseHandleHelper((Common *)TokenHandle, v10);
  return v7;
}

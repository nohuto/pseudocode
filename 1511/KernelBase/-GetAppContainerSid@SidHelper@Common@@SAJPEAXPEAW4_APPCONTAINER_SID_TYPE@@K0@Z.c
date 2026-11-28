/*
 * XREFs of ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x180032A54
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18002F8DC (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x180032B6C (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18003B4FC (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall Common::SidHelper::GetAppContainerSid(
        void *a1,
        enum _APPCONTAINER_SID_TYPE *a2,
        __int64 a3,
        void *a4)
{
  void *v6; // rdx
  int EffectiveToken; // ebx
  HANDLE v8; // rsi
  NTSTATUS InformationToken; // ebx
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+30h] [rbp-39h] BYREF
  int TokenInformation; // [rsp+34h] [rbp-35h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-31h] BYREF
  ULONG ReturnLength[4]; // [rsp+40h] [rbp-29h] BYREF
  PSID AppContainerSid[10]; // [rsp+50h] [rbp-19h] BYREF

  TokenHandle = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&TokenHandle);
  if ( EffectiveToken >= 0 )
  {
    v8 = TokenHandle;
    InformationToken = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, ReturnLength);
    if ( InformationToken >= 0 )
    {
      if ( !TokenInformation )
      {
        *a2 = NotAppContainerSidType;
LABEL_5:
        EffectiveToken = 0;
        goto LABEL_6;
      }
      InformationToken = NtQueryInformationToken(v8, TokenAppContainerSid, AppContainerSid, 0x4Cu, ReturnLength);
      if ( InformationToken >= 0 )
      {
        InformationToken = RtlGetAppContainerSidType(AppContainerSid[0], &AppContainerSidType);
        if ( InformationToken >= 0 )
        {
          InformationToken = RtlCopySid(0x44u, a4, AppContainerSid[0]);
          if ( InformationToken >= 0 )
          {
            *a2 = AppContainerSidType;
            goto LABEL_5;
          }
        }
      }
    }
    EffectiveToken = InformationToken | 0x10000000;
  }
LABEL_6:
  Common::CloseHandleHelper((Common *)TokenHandle, v6);
  return (unsigned int)EffectiveToken;
}

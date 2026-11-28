/*
 * XREFs of AppContainerRegisterSid @ 0x1800030A0
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180003338 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180037774 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 */

__int64 __fastcall AppContainerRegisterSid(PSID Sid, unsigned __int16 *a2, unsigned __int16 *a3)
{
  __int64 result; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF

  if ( !Sid || !a2 || !a3 )
    return 2147942487LL;
  result = Common::String::InitializeCommonString(a2, (struct Common::COMMON_STRING *)v7);
  if ( (int)result >= 0 )
  {
    result = Common::String::InitializeCommonString(a3, (struct Common::COMMON_STRING *)v6);
    if ( (int)result >= 0 )
      return AppContainerRegistration::RegisterSid(
               Sid,
               (const struct Common::COMMON_STRING *)v7,
               (const struct Common::COMMON_STRING *)v6);
  }
  return result;
}

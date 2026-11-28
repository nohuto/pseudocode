/*
 * XREFs of ?PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ @ 0x18017EF00
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_abdba4b423e01f07741d7239476d7308_::operator() @ 0x18017F340 (_lambda_abdba4b423e01f07741d7239476d7308_--operator().c)
 */

__int64 __fastcall EDPNotificationHost::PerformDelayedInitialization(EDPNotificationHost *this)
{
  char *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this - 32;
  lambda_abdba4b423e01f07741d7239476d7308_::operator()(&v2);
  return 0LL;
}

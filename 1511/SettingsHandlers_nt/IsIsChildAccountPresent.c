/*
 * XREFs of IsIsChildAccountPresent @ 0x180013494
 * Callers:
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x180213778 (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingId.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800137A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsIsChildAccountPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803A0268 == 1 )
    return 1;
  if ( dword_1803A0268 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"VX", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803A0268 = 2 - (v1 != 0);
  return result;
}

/*
 * XREFs of sub_180280DE4 @ 0x180280DE4
 * Callers:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180280DE4(INPUT_MESSAGE_SOURCE a1)
{
  BOOL CurrentInputMessageSource; // eax
  unsigned int v2; // ecx
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+30h] [rbp+8h] BYREF

  inputMessageSource = a1;
  CurrentInputMessageSource = GetCurrentInputMessageSource(&inputMessageSource);
  v2 = 0;
  if ( CurrentInputMessageSource
    && (inputMessageSource.deviceType == IMDT_MOUSE || inputMessageSource.deviceType == IMDT_PEN) )
  {
    return 1;
  }
  return v2;
}

/*
 * XREFs of wil_details_SetHasNotificationStateCallback @ 0x18003D6C0
 * Callers:
 *     wil_details_ModifyFeatureData @ 0x18006FC1C (wil_details_ModifyFeatureData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_SetHasNotificationStateCallback(_DWORD *a1, unsigned __int8 a2)
{
  __int64 result; // rax

  if ( ((*a1 >> 4) & 3) == a2 )
    return 0LL;
  result = 1LL;
  *a1 ^= (*a1 ^ (16 * a2)) & 0x30;
  return result;
}

/*
 * XREFs of sub_1800F4678 @ 0x1800F4678
 * Callers:
 *     sub_1800F2E70 @ 0x1800F2E70 (sub_1800F2E70.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool __fastcall sub_1800F4678(__int64 a1, void *a2)
{
  char v3; // bl
  RECT displayRect; // [rsp+20h] [rbp-38h] BYREF
  RECT pointerDeviceRect; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( GetPointerDeviceRects(a2, &pointerDeviceRect, &displayRect) || sub_1800B1F90() >= 0 )
    return EqualRect((const RECT *)(a1 + 196), &displayRect);
  return v3;
}

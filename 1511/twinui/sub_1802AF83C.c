/*
 * XREFs of sub_1802AF83C @ 0x1802AF83C
 * Callers:
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     sub_1802AF67C @ 0x1802AF67C (sub_1802AF67C.c)
 *     sub_1802B027C @ 0x1802B027C (sub_1802B027C.c)
 */

__int64 __fastcall sub_1802AF83C(__int64 a1, int a2)
{
  int v5; // ebx
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( (unsigned int)sub_18013CE34() )
    return 1LL;
  v8 = 1;
  if ( (int)PolicyManager_GetPolicyInt(L"Experience", L"AllowDeviceDiscovery", &v8) >= 0 && !v8 )
    return 2147943660LL;
  v5 = sub_1802B027C();
  if ( v5 < 0 )
  {
    v6 = sub_1802AF67C(a1, a2);
    v5 = v6;
    if ( v6 < 0 )
      sub_1800E45D0((int)retaddr, 709, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v6);
  }
  return (unsigned int)v5;
}

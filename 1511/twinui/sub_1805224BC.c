/*
 * XREFs of sub_1805224BC @ 0x1805224BC
 * Callers:
 *     sub_1800CE830 @ 0x1800CE830 (sub_1800CE830.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1805222F0 @ 0x1805222F0 (sub_1805222F0.c)
 *     sub_18052263C @ 0x18052263C (sub_18052263C.c)
 */

__int64 __fastcall sub_1805224BC(__int64 a1, UINT32 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v8; // r9d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v4 = sub_1805222F0(a1, a2, &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 153;
LABEL_3:
    sub_1800E45D0(
      (int)retaddr,
      v6,
      (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      v4);
    return v5;
  }
  *(_DWORD *)(a1 + 48) = v10;
  if ( !SkipPointerFrameMessages(a2) )
    return sub_180047FCC(
             (int)retaddr,
             159,
             (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v8);
  v4 = sub_18052263C(a1, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 160;
    goto LABEL_3;
  }
  return 0LL;
}

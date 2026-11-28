/*
 * XREFs of sub_180522558 @ 0x180522558
 * Callers:
 *     sub_1800CE830 @ 0x1800CE830 (sub_1800CE830.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18052263C @ 0x18052263C (sub_18052263C.c)
 */

__int64 __fastcall sub_180522558(__int64 a1, __int64 a2)
{
  UINT32 v2; // edi
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // r9d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  v3 = sub_18052263C(a1, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( SkipPointerFrameMessages(v2) )
      return 0LL;
    else
      return sub_180047FCC(
               (int)retaddr,
               145,
               (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
               v6);
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      144,
      (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      v3);
    return v4;
  }
}

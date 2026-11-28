/*
 * XREFs of sub_1805223F0 @ 0x1805223F0
 * Callers:
 *     sub_1800CE830 @ 0x1800CE830 (sub_1800CE830.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800CE92C @ 0x1800CE92C (sub_1800CE92C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1805222F0 @ 0x1805222F0 (sub_1805222F0.c)
 *     sub_18052263C @ 0x18052263C (sub_18052263C.c)
 */

__int64 __fastcall sub_1805223F0(__int64 a1, UINT32 a2)
{
  int v4; // eax
  unsigned int v5; // edi
  int v6; // edx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // r9d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 48) )
  {
    v4 = sub_1800CE92C(a1);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 126;
LABEL_4:
      sub_1800E45D0(
        (int)retaddr,
        v6,
        (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        v4);
      return v5;
    }
  }
  v4 = sub_1805222F0(a1, a2, &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 130;
    goto LABEL_4;
  }
  *(_DWORD *)(a1 + 48) = v12;
  v8 = sub_18052263C(a1, a2);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( SkipPointerFrameMessages(a2) )
      return 0LL;
    else
      return sub_180047FCC(
               (int)retaddr,
               136,
               (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
               v10);
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      135,
      (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      v8);
    return v9;
  }
}

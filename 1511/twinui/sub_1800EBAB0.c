/*
 * XREFs of sub_1800EBAB0 @ 0x1800EBAB0
 * Callers:
 *     sub_1800C47E0 @ 0x1800C47E0 (sub_1800C47E0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800EB2A0 @ 0x1800EB2A0 (sub_1800EB2A0.c)
 */

__int64 __fastcall sub_1800EBAB0(__int64 a1, const wchar_t *a2, __int64 *a3)
{
  int v3; // ebx
  __int64 result; // rax
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a3 )
  {
    v3 = -2147467261;
    v5 = 282;
    goto LABEL_6;
  }
  *a3 = 0LL;
  v3 = sub_1800EB2A0(a1, a2, 0, a3);
  result = 2147943568LL;
  if ( v3 != -2147023728 )
  {
    if ( v3 >= 0 )
      return 0LL;
    v5 = 289;
LABEL_6:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v3);
    return (unsigned int)v3;
  }
  return result;
}

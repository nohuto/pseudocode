/*
 * XREFs of sub_180478B70 @ 0x180478B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180472874 @ 0x180472874 (sub_180472874.c)
 */

__int64 __fastcall sub_180478B70(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_180472874((unsigned int *)(a1 + 1376));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 201, (int)"shell\\twinui\\picker\\contactpickercontroller.cpp", v1);
  return v2;
}

/*
 * XREFs of sub_1804F22B0 @ 0x1804F22B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1804EBEB0 @ 0x1804EBEB0 (sub_1804EBEB0.c)
 *     sub_1804F75B0 @ 0x1804F75B0 (sub_1804F75B0.c)
 *     sub_180519F54 @ 0x180519F54 (sub_180519F54.c)
 */

char __fastcall sub_1804F22B0(__int64 a1)
{
  char result; // al
  __int64 v3; // rcx
  int v4; // eax
  int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = sub_1804EBEB0(1);
  if ( !result )
  {
    v3 = *(_QWORD *)(a1 + 144);
    if ( v3 )
    {
      v4 = sub_1804F75B0(v3);
      v5 = v4;
      if ( v4 < 0 )
      {
        result = sub_1800E45D0((int)retaddr, 96, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v4);
        goto LABEL_7;
      }
      result = sub_180519F54(a1 + 144);
    }
  }
  v5 = 0;
LABEL_7:
  if ( v5 < 0 )
    return sub_180145174((int)retaddr, 81, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v5);
  return result;
}

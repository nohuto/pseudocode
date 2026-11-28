/*
 * XREFs of sub_1803C6290 @ 0x1803C6290
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1803C62C8 @ 0x1803C62C8 (sub_1803C62C8.c)
 */

__int64 __fastcall sub_1803C6290(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1803C62C8(a1);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 1354, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v1);
  return v2;
}

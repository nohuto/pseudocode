/*
 * XREFs of sub_1803EAAE0 @ 0x1803EAAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18009EDC0 @ 0x18009EDC0 (sub_18009EDC0.c)
 *     sub_1800BA798 @ 0x1800BA798 (sub_1800BA798.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     sub_1803EB360 @ 0x1803EB360 (sub_1803EB360.c)
 */

char __fastcall sub_1803EAAE0(__int64 a1, __int64 a2, __int64 (__fastcall ***a3)(__int64, void *, __int64 *))
{
  unsigned int v3; // ebx
  char result; // al
  bool v7; // cc
  __int64 (__fastcall ***v8)(__int64, void *, __int64 *); // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( *(_BYTE *)(a1 + 104) )
    sub_1803EB360(a1 - 136, a3);
  result = sub_1800BA798((_QWORD *)(a1 - 136), a3);
  if ( result )
  {
    v7 = *(_DWORD *)(a1 + 108) <= 0;
    v8 = a3;
    if ( !v7 )
      v3 = 2;
    sub_180007414(&v8);
    sub_18009EDC0((RTL_SRWLOCK *)(a1 - 136), (__int64 *)&v8, v3);
    return sub_180140CD0((volatile signed __int32 **)&v8);
  }
  return result;
}

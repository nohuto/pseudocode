/*
 * XREFs of sub_18036D650 @ 0x18036D650
 * Callers:
 *     sub_1803764E0 @ 0x1803764E0 (sub_1803764E0.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036D650(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h]

  v9 = a4;
  v8 = 0LL;
  v5 = a3;
  if ( a3 < 4 )
  {
    result = sub_180370058(a1 - 176, a2, &v8);
    if ( (int)result >= 0 )
    {
      v7 = v8;
      *(_QWORD *)(v8 + 8 * v5 + 648) = v9;
      *(_DWORD *)(v7 + 4 * v5 + 568) |= 0x10u;
    }
  }
  else
  {
    result = 2147942487LL;
  }
  ++*(_DWORD *)(*(_QWORD *)(a1 - 64) + 4LL);
  return result;
}

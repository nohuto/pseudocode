/*
 * XREFs of sub_18036E020 @ 0x18036E020
 * Callers:
 *     sub_180376B30 @ 0x180376B30 (sub_180376B30.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180371F44 @ 0x180371F44 (sub_180371F44.c)
 *     sub_18037387C @ 0x18037387C (sub_18037387C.c)
 */

__int64 __fastcall sub_18036E020(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  __int64 result; // rax
  __int64 v6; // rdx
  _DWORD *v7; // r8
  int v8; // eax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 - 176;
  v4 = a2;
  result = sub_180370058(a1 - 176, a2, &v9);
  if ( (int)result >= 0 )
  {
    v6 = 4LL;
    v7 = (_DWORD *)(v9 + 552);
    do
    {
      if ( (*v7 & 0xF00) == 0 )
      {
        v8 = sub_18037387C(*(unsigned int *)(a1 - 112));
        *v7 |= v8;
      }
      ++v7;
      --v6;
    }
    while ( v6 );
    return sub_180371F44(v2, v4);
  }
  return result;
}

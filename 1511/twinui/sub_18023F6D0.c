/*
 * XREFs of sub_18023F6D0 @ 0x18023F6D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180245D48 @ 0x180245D48 (sub_180245D48.c)
 *     sub_180250978 @ 0x180250978 (sub_180250978.c)
 */

__int64 __fastcall sub_18023F6D0(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  v4 = sub_180245D48(a1 - 96);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    sub_1800C57DC((__int64)&v8);
    v5 = *(_QWORD *)(a1 + 120);
    v9 = -1LL;
    v10 = -1LL;
    v4 = sub_180250978(v5, &v8);
    if ( v4 >= 0 )
    {
      v6 = v8;
      v8 = 0LL;
      v10 = 0LL;
      v9 = 0LL;
      *a2 = v6;
    }
    sub_1800C57DC((__int64)&v8);
  }
  return (unsigned int)v4;
}

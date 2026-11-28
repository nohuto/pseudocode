/*
 * XREFs of sub_18039C410 @ 0x18039C410
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039A90C @ 0x18039A90C (sub_18039A90C.c)
 *     sub_1803A2194 @ 0x1803A2194 (sub_1803A2194.c)
 *     sub_1803A2290 @ 0x1803A2290 (sub_1803A2290.c)
 *     sub_1803A28AC @ 0x1803A28AC (sub_1803A28AC.c)
 *     sub_1803AAE18 @ 0x1803AAE18 (sub_1803AAE18.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 */

__int64 __fastcall sub_18039C410(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-30h] BYREF
  int v9; // [rsp+30h] [rbp-20h]
  int v10; // [rsp+38h] [rbp-18h]
  int v11; // [rsp+3Ch] [rbp-14h]
  int v12; // [rsp+40h] [rbp-10h]
  int v13; // [rsp+44h] [rbp-Ch]
  int v14; // [rsp+48h] [rbp-8h]
  int v15; // [rsp+4Ch] [rbp-4h]

  sub_1804A20A8(a1 + 192, *(_QWORD *)(a1 - 104));
  v4 = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 - 104) = a2;
  v5 = sub_1803A28AC(a1 - 528, v4);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 208);
    v9 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v8 = 0LL;
    v11 = 0xFFFFFF;
    v12 = 0xFFFFFF;
    v10 = 100;
    v5 = sub_1803AAE18(v6, &v8);
    if ( v5 >= 0 )
    {
      sub_1803A2194(a1 - 528, *(_QWORD *)(a1 + 208), &v8, *(unsigned int *)(*(_QWORD *)(a1 - 104) + 212LL));
      v5 = sub_1803A2290(a1 - 528, &v8);
    }
    sub_18039A90C((LPVOID *)&v8);
  }
  return (unsigned int)v5;
}

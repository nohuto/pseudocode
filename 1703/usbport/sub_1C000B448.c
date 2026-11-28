/*
 * XREFs of sub_1C000B448 @ 0x1C000B448
 * Callers:
 *     sub_1C001B9F4 @ 0x1C001B9F4 (sub_1C001B9F4.c)
 * Callees:
 *     sub_1C00090F0 @ 0x1C00090F0 (sub_1C00090F0.c)
 *     sub_1C000AB88 @ 0x1C000AB88 (sub_1C000AB88.c)
 *     sub_1C000AC88 @ 0x1C000AC88 (sub_1C000AC88.c)
 *     sub_1C000C040 @ 0x1C000C040 (sub_1C000C040.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014538 @ 0x1C0014538 (sub_1C0014538.c)
 *     sub_1C00154A0 @ 0x1C00154A0 (sub_1C00154A0.c)
 */

__int64 __fastcall sub_1C000B448(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdi
  int v12; // ebp
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v16 = 0LL;
  sub_1C0014520(v2);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)v6 = 1701539696;
    *(_QWORD *)(v6 + 8) = a2;
  }
  sub_1C0014538(a1, a2, 2LL);
  sub_1C000C040(a1, a2, 18LL, v7);
  v9 = *(_QWORD *)(a2 + 416);
  if ( v9 )
  {
    sub_1C00090F0(a1, v9);
    *(_QWORD *)(a2 + 416) = 0LL;
  }
  if ( (*(_DWORD *)(v2 + 1320) & 0x400) == 0 )
    sub_1C000AC88((_QWORD *)v2, a2, (__int64)&v16);
  v10 = v16;
  if ( (_DWORD)v16 )
  {
    v11 = sub_1C00154A0(a1);
    v10 = v16;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 || !v10 )
  {
    *(_QWORD *)(a2 + 416) = v11;
    v12 = 0;
  }
  else
  {
    *(_QWORD *)(a2 + 416) = 0LL;
    v12 = -1073741670;
    sub_1C000C040(a1, a2, 13LL, v8);
  }
  if ( *(_QWORD *)(a2 + 416) && v11 )
  {
    *(_QWORD *)(a2 + 456) = *(_QWORD *)(v11 + 48);
    *(_DWORD *)(a2 + 464) = *(_DWORD *)(v11 + 56);
    *(_DWORD *)(a2 + 468) = *(_DWORD *)(v11 + 24);
  }
  if ( v12 >= 0 )
  {
    sub_1C000AB88(v2, a2);
    sub_1C000C040(a1, a2, 20LL, v13);
    sub_1C000C040(a1, a2, 4LL, v14);
  }
  return (unsigned int)v12;
}

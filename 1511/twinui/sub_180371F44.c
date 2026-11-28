/*
 * XREFs of sub_180371F44 @ 0x180371F44
 * Callers:
 *     sub_18036C350 @ 0x18036C350 (sub_18036C350.c)
 *     sub_18036C490 @ 0x18036C490 (sub_18036C490.c)
 *     sub_18036DE40 @ 0x18036DE40 (sub_18036DE40.c)
 *     sub_18036DF30 @ 0x18036DF30 (sub_18036DF30.c)
 *     sub_18036E020 @ 0x18036E020 (sub_18036E020.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_1803734E0 @ 0x1803734E0 (sub_1803734E0.c)
 */

__int64 __fastcall sub_180371F44(__int64 *a1, __int64 a2)
{
  unsigned int v2; // esi
  int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v2 = a2;
  v4 = sub_180370058((__int64)a1, a2, &v8);
  if ( v4 >= 0 )
  {
    v5 = *a1;
    v7 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v5 + 272))(a1, v2, &v7);
    if ( *(_QWORD *)(v8 + 520) != v7 )
      *(_QWORD *)(v8 + 520) = v7;
    ++*(_DWORD *)(a1[14] + 4);
    sub_1803734E0();
  }
  return (unsigned int)v4;
}

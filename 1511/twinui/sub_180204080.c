/*
 * XREFs of sub_180204080 @ 0x180204080
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B6E74 @ 0x1800B6E74 (sub_1800B6E74.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_180142FD4 @ 0x180142FD4 (sub_180142FD4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DC4D8 @ 0x1801DC4D8 (sub_1801DC4D8.c)
 *     sub_1801E26E4 @ 0x1801E26E4 (sub_1801E26E4.c)
 *     sub_1801E2708 @ 0x1801E2708 (sub_1801E2708.c)
 *     sub_18020436C @ 0x18020436C (sub_18020436C.c)
 *     sub_180204588 @ 0x180204588 (sub_180204588.c)
 *     sub_18057EE14 @ 0x18057EE14 (sub_18057EE14.c)
 */

__int64 __fastcall sub_180204080(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v7; // ebx
  bool v8; // zf
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+38h] [rbp-38h]
  __int128 v12; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  char v14; // [rsp+60h] [rbp-10h]
  __int64 v15; // [rsp+A0h] [rbp+30h] BYREF

  v15 = 0LL;
  v3 = a1 - 64;
  v7 = sub_180142FD4((__int64)&v15, a1 - 64);
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 48LL))(*(_QWORD *)(a1 + 32), a2);
    v10 = *(unsigned int *)(a3 + 16);
    v11 = *(_DWORD *)(a3 + 24);
    v12 = 0LL;
    v14 = 0;
    v13 = 0LL;
    sub_1800CF278((__int64 *)&v12 + 1, a2);
    v8 = *(_QWORD *)(a3 + 32) == 0LL;
    HIDWORD(v10) = *(_DWORD *)(a3 + 20);
    if ( !v8 )
    {
      sub_1800CA7D0((__int64 *)&v13 + 1);
      sub_18057EE14(*(_QWORD *)(a1 - 56), *(_QWORD *)(a3 + 32), (char *)&v13 + 8);
    }
    sub_180008184((__int64 *)&v12);
    v7 = sub_180204588(v3, *(_QWORD *)a3, *(_DWORD *)(a3 + 8), a2, (__int64)&v12);
    if ( v7 >= 0 )
    {
      sub_18020436C(v3, a2);
      v7 = sub_1800B6E74(v3, (__int64)&v10);
      if ( v7 >= 0 )
        v7 = sub_1801DC4D8(v3, (__int64)&v10);
    }
    sub_1801E2708(&v10);
  }
  sub_1801E26E4(&v15);
  return (unsigned int)v7;
}

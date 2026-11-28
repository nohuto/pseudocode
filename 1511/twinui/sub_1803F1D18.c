/*
 * XREFs of sub_1803F1D18 @ 0x1803F1D18
 * Callers:
 *     sub_180060480 @ 0x180060480 (sub_180060480.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180029958 @ 0x180029958 (sub_180029958.c)
 *     sub_18005F6B8 @ 0x18005F6B8 (sub_18005F6B8.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     sub_1803F1C94 @ 0x1803F1C94 (sub_1803F1C94.c)
 */

void __fastcall sub_1803F1D18(__int64 a1, int *a2)
{
  __int64 v2; // rdi
  int (__fastcall ***v5)(_QWORD, void *, __int64 *); // rbx
  int v6; // esi
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  int (__fastcall ***v8)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-18h] BYREF
  int v9; // [rsp+30h] [rbp-10h]
  int (__fastcall ***v10)(_QWORD, void *, __int64 *); // [rsp+60h] [rbp+20h] BYREF
  volatile signed __int32 *v11; // [rsp+70h] [rbp+30h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    if ( *(_QWORD *)a1 )
    {
      v11 = *(volatile signed __int32 **)(a1 + 8);
      sub_180007414(&v11);
      v5 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))a1;
      v10 = v5;
      sub_180007414(&v10);
      v7 = v2;
      v6 = sub_18005F6B8(v5);
      sub_180007414(&v7);
      v8 = v5;
      sub_180007414(&v8);
      v9 = *a2;
      sub_1803F1C94(v6, (__int64)&v7);
      sub_180029958((__int64)&v7);
      sub_180008184((__int64 *)&v10);
      sub_1800FD908(&v11);
    }
  }
}

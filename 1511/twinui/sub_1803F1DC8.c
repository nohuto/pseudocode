/*
 * XREFs of sub_1803F1DC8 @ 0x1803F1DC8
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180029958 @ 0x180029958 (sub_180029958.c)
 *     sub_18005F6B8 @ 0x18005F6B8 (sub_18005F6B8.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     sub_1803F1C08 @ 0x1803F1C08 (sub_1803F1C08.c)
 */

void __fastcall sub_1803F1DC8(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  int v5; // esi
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v8; // [rsp+60h] [rbp+20h] BYREF
  int (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+68h] [rbp+28h] BYREF

  v9 = (int (__fastcall ***)(_QWORD, void *, __int64 *))a2;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    if ( *(_QWORD *)a1 )
    {
      v8 = *(volatile signed __int32 **)(a1 + 8);
      sub_180007414(&v8);
      v4 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))a1;
      v9 = v4;
      sub_180007414(&v9);
      v6 = v2;
      v5 = sub_18005F6B8(v4);
      sub_180007414(&v6);
      v7 = v4;
      sub_180007414(&v7);
      sub_1803F1C08(v5, &v6);
      sub_180029958((__int64)&v6);
      sub_180008184((__int64 *)&v9);
      sub_1800FD908(&v8);
    }
  }
}

/*
 * XREFs of sub_1803F5950 @ 0x1803F5950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005F6B8 @ 0x18005F6B8 (sub_18005F6B8.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180112C00 @ 0x180112C00 (sub_180112C00.c)
 *     sub_1803F3418 @ 0x1803F3418 (sub_1803F3418.c)
 *     sub_1803F3F80 @ 0x1803F3F80 (sub_1803F3F80.c)
 *     sub_1803F546C @ 0x1803F546C (sub_1803F546C.c)
 */

__int64 __fastcall sub_1803F5950(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  volatile signed __int32 *v4; // rbx
  int (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  int v6; // edi
  __int64 (*v8)(); // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v10; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int32 *v11; // [rsp+60h] [rbp+20h] BYREF
  volatile signed __int32 *v12; // [rsp+78h] [rbp+38h] BYREF

  v11 = 0LL;
  v3 = sub_1803F3F80(a2, &v12);
  sub_1803F3418(v3, (__int64 *)&v11);
  sub_1800B27BC(&v12);
  v4 = v11;
  v12 = v11;
  sub_180007414(&v12);
  v5 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 712);
  if ( v5 )
  {
    v6 = sub_18005F6B8(v5);
    v9 = *(_QWORD *)(a1 + 712);
    v8 = sub_18016C890;
    sub_180007414(&v9);
    v10 = v4;
    sub_180007414(&v10);
    sub_1803F546C(v6, &v8);
    sub_180112C00((__int64)&v8);
  }
  sub_180008184((__int64 *)&v12);
  sub_180008184((__int64 *)&v11);
  return 1LL;
}

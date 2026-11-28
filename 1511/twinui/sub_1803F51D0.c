/*
 * XREFs of sub_1803F51D0 @ 0x1803F51D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1803F3418 @ 0x1803F3418 (sub_1803F3418.c)
 *     sub_1803F346C @ 0x1803F346C (sub_1803F346C.c)
 *     sub_1803F3F80 @ 0x1803F3F80 (sub_1803F3F80.c)
 *     sub_1803F46C4 @ 0x1803F46C4 (sub_1803F46C4.c)
 *     sub_1803F4A50 @ 0x1803F4A50 (sub_1803F4A50.c)
 *     sub_1803F4D64 @ 0x1803F4D64 (sub_1803F4D64.c)
 */

__int64 __fastcall sub_1803F51D0(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+10h] BYREF
  volatile signed __int32 *v11; // [rsp+58h] [rbp+28h] BYREF

  v4 = sub_1803F3F80(a2, &v11);
  sub_1803F46C4(a1, (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v4, &v10);
  sub_1800B27BC(&v11);
  if ( v10 == 1 )
  {
    *(_DWORD *)(a1 + 904) = 0;
    sub_1803F4A50(a1);
    sub_1803F4D64(a1);
    v11 = 0LL;
    v5 = sub_1803F3F80(a2, &v9);
    sub_1803F3418(v5, (__int64 *)&v11);
    sub_1800B27BC(&v9);
    v8 = *(_QWORD *)(a1 + 776);
    sub_180007414(&v8);
    v9 = v11;
    sub_180007414(&v9);
    sub_1803F346C((_QWORD *)(a1 + 784), v6, (__int64 *)&v9, &v8);
    sub_180008184((__int64 *)&v11);
  }
  result = v10;
  *(_BYTE *)(a1 + 908) = 1;
  return result;
}

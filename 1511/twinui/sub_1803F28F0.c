/*
 * XREFs of sub_1803F28F0 @ 0x1803F28F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005F6B8 @ 0x18005F6B8 (sub_18005F6B8.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_1803F23CC @ 0x1803F23CC (sub_1803F23CC.c)
 *     sub_1803F2698 @ 0x1803F2698 (sub_1803F2698.c)
 */

void __fastcall sub_1803F28F0(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rbx
  int v7; // eax
  int v8; // edi
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  int v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+60h] [rbp+20h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  if ( *(_QWORD *)(a1 + 16) )
  {
    v13 = a2;
    sub_180007414(&v13);
    v12 = *(_QWORD *)(a1 + 16);
    v6 = v12;
    sub_180007414(&v12);
    v7 = sub_18005F6B8(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 16));
    v9 = a2;
    v8 = v7;
    sub_180007414(&v9);
    v10 = v6;
    sub_180007414(&v10);
    v11 = a3;
    sub_1803F23CC(v8, (__int64)&v9);
    sub_1803F2698(&v9);
    sub_180115B30(&v12);
    sub_180008184(&v13);
  }
}

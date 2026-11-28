/*
 * XREFs of sub_1803502C0 @ 0x1803502C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_1803502C0(__int64 a1, int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = 0;
  v7 = 0LL;
  if ( *(_QWORD *)(a1 + 40)
    && (v5 = sub_1805BCCB0(*(_QWORD *)(a1 + 40), *(unsigned int *)(a1 + 28), &v8), *(_DWORD *)v5 == 1) )
  {
    sub_180006C98(&v7, (__int64 *)(v5 + 8));
    sub_180007414(&v7);
    *a3 = v7;
  }
  else
  {
    v3 = -2147319765;
  }
  sub_180008184(&v7);
  return v3;
}

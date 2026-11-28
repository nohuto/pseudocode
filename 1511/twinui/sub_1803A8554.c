/*
 * XREFs of sub_1803A8554 @ 0x1803A8554
 * Callers:
 *     sub_1803A86AC @ 0x1803A86AC (sub_1803A86AC.c)
 *     sub_1803A890C @ 0x1803A890C (sub_1803A890C.c)
 * Callees:
 *     sub_180377D6C @ 0x180377D6C (sub_180377D6C.c)
 *     sub_1803C1350 @ 0x1803C1350 (sub_1803C1350.c)
 */

__int64 __fastcall sub_1803A8554(__int64 a1, HDC a2, int *a3)
{
  int v5; // ebx
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+44h] [rbp+Ch]
  HGDIOBJ h; // [rsp+58h] [rbp+20h] BYREF

  v5 = sub_1803C1350(a1 + 484, &h, *(unsigned int *)(a1 + 256));
  if ( v5 >= 0 )
  {
    v7 = 1;
    v8 = 1;
    sub_180377D6C(a2, h, a3, &v7, 0xFFu);
  }
  return (unsigned int)v5;
}

/*
 * XREFs of sub_18033FA9C @ 0x18033FA9C
 * Callers:
 *     sub_18033FD40 @ 0x18033FD40 (sub_18033FD40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180340B04 @ 0x180340B04 (sub_180340B04.c)
 *     sub_1805B7F10 @ 0x1805B7F10 (sub_1805B7F10.c)
 */

__int64 __fastcall sub_18033FA9C(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  void *v4; // rdi
  __int64 result; // rax

  *(_QWORD *)a1 = &off_180676A10;
  *(_QWORD *)(a1 + 8) = off_180676A88;
  sub_180340B04(a1 + 64);
  sub_180008184((__int64 *)(a1 + 104));
  v4 = *(void **)(a1 + 96);
  if ( v4 )
  {
    sub_1805B7F10(*(_QWORD *)(a1 + 96), v2, v3);
    operator delete(v4);
  }
  sub_1805B7F10(a1 + 64, v2, v3);
  sub_180008184((__int64 *)(a1 + 48));
  sub_180008184((__int64 *)(a1 + 40));
  sub_180008184((__int64 *)(a1 + 32));
  result = sub_180008184((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
  return result;
}

/*
 * XREFs of sub_1804C96F8 @ 0x1804C96F8
 * Callers:
 *     sub_1804C98F0 @ 0x1804C98F0 (sub_1804C98F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804CBD2C @ 0x1804CBD2C (sub_1804CBD2C.c)
 *     sub_1804CDE0C @ 0x1804CDE0C (sub_1804CDE0C.c)
 */

__int64 __fastcall sub_1804C96F8(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = &off_180698E60;
  *(_QWORD *)(a1 + 24) = off_180698EB0;
  *(_QWORD *)(a1 + 32) = off_180698F10;
  *(_QWORD *)(a1 + 40) = off_180698F30;
  *(_QWORD *)(a1 + 48) = off_180698F58;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xBu, (__int64)&stru_1806D2678);
  }
  v3 = 0LL;
  sub_180008184(&v3);
  if ( (int)sub_1804CDE0C(a1, &v3) >= 0 )
    sub_180008184((__int64 *)(a1 + 80));
  sub_180008184(&v3);
  sub_180008184((__int64 *)(a1 + 312));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 272));
  sub_1804CBD2C(a1 + 240);
  sub_1801E312C(a1 + 240);
  sub_1800C57DC(a1 + 184);
  sub_1800C57DC(a1 + 160);
  sub_1800C57DC(a1 + 136);
  sub_180008184((__int64 *)(a1 + 96));
  sub_180008184((__int64 *)(a1 + 88));
  sub_180008184((__int64 *)(a1 + 80));
  sub_180008184((__int64 *)(a1 + 72));
  sub_180008184((__int64 *)(a1 + 64));
  *(_DWORD *)(a1 + 60) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 16));
}

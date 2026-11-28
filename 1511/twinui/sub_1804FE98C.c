/*
 * XREFs of sub_1804FE98C @ 0x1804FE98C
 * Callers:
 *     sub_1804FE418 @ 0x1804FE418 (sub_1804FE418.c)
 * Callees:
 *     sub_1802098E8 @ 0x1802098E8 (sub_1802098E8.c)
 *     sub_18040C754 @ 0x18040C754 (sub_18040C754.c)
 *     sub_1804FDF90 @ 0x1804FDF90 (sub_1804FDF90.c)
 */

__int64 __fastcall sub_1804FE98C(__int64 a1, IUnknown *a2, IUnknown *a3, __int64 *a4)
{
  int v8; // eax

  *(_QWORD *)a1 = off_18069C290;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  sub_18040C754((__int64 *)(a1 + 32), a4);
  sub_1802098E8(a1 + 48, (__int64)(a4 + 2));
  v8 = sub_1804FDF90((__int64 *)(a1 + 16), a2);
  *(_DWORD *)(a1 + 8) = v8;
  if ( v8 >= 0 )
    v8 = sub_1804FDF90((__int64 *)(a1 + 24), a3);
  *(_DWORD *)(a1 + 8) = v8;
  return a1;
}

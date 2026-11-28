/*
 * XREFs of sub_1805560E4 @ 0x1805560E4
 * Callers:
 *     sub_180554B7C @ 0x180554B7C (sub_180554B7C.c)
 *     sub_180554E1C @ 0x180554E1C (sub_180554E1C.c)
 *     sub_180555358 @ 0x180555358 (sub_180555358.c)
 *     sub_1805558F4 @ 0x1805558F4 (sub_1805558F4.c)
 *     sub_180555D70 @ 0x180555D70 (sub_180555D70.c)
 * Callees:
 *     sub_180556340 @ 0x180556340 (sub_180556340.c)
 */

__int64 __fastcall sub_1805560E4(_QWORD *a1, unsigned int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v8; // r9d
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  v8 = sub_180556340();
  if ( v8 >= 0 )
    v8 = SHELL32_815(a2, a3, *a1, &unk_1806AA018, &v10);
  *a5 = v10;
  return (unsigned int)v8;
}

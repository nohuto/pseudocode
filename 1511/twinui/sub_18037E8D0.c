/*
 * XREFs of sub_18037E8D0 @ 0x18037E8D0
 * Callers:
 *     sub_18037ED88 @ 0x18037ED88 (sub_18037ED88.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_180379974 @ 0x180379974 (sub_180379974.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037D5C0 @ 0x18037D5C0 (sub_18037D5C0.c)
 *     sub_18037DA14 @ 0x18037DA14 (sub_18037DA14.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_180387B60 @ 0x180387B60 (sub_180387B60.c)
 *     sub_180387EA0 @ 0x180387EA0 (sub_180387EA0.c)
 */

__int64 __fastcall sub_18037E8D0(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v6; // r15
  __int64 v7; // rbx
  __int64 v8; // rdx
  char v9; // di
  __int64 v11[6]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+B0h] [rbp+30h] BYREF
  int v13; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v14; // [rsp+C8h] [rbp+48h] BYREF

  v12 = *(_QWORD *)(a1 + 56);
  sub_180007414(&v12);
  sub_180379600(&v14, &v12);
  sub_180387B60(
    (unsigned int)v11,
    *(_QWORD *)(a1 + 56),
    *(_QWORD *)(a1 + 72),
    *(_QWORD *)(a1 + 64),
    *(_DWORD *)(a1 + 36),
    *(_DWORD *)(a1 + 108),
    *(_BYTE *)(a1 + 112));
  if ( a2 )
  {
    v6 = a2;
    do
    {
      v12 = 0LL;
      sub_180008184(&v12);
      if ( (int)sub_18037FFF0(*(_QWORD *)(a1 + 72), *a3, &v12) >= 0 )
      {
        v7 = v12;
        v8 = *a3;
        v13 = 0;
        sub_18037D5C0(a1, v8, v12, 6, &v13);
        v9 = v13;
        if ( v13 )
          sub_1803799EC(&v14, v7);
        if ( (v9 & 2) == 0
          && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 504LL))(v7)
          && sub_18037DA14(v7) )
        {
          sub_180387EA0(v11, v7);
        }
      }
      sub_180008184(&v12);
      ++a3;
      --v6;
    }
    while ( v6 );
  }
  sub_180379974(v11);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return 0LL;
}

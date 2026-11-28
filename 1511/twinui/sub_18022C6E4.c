/*
 * XREFs of sub_18022C6E4 @ 0x18022C6E4
 * Callers:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18022C808 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     sub_18022C904 @ 0x18022C904 (sub_18022C904.c)
 * Callees:
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_18022C5A0 @ 0x18022C5A0 (sub_18022C5A0.c)
 *     sub_18022C7A8 @ 0x18022C7A8 (sub_18022C7A8.c)
 */

bool __fastcall sub_18022C6E4(_QWORD *a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // r8
  bool v5; // cf

  v3 = a2;
  if ( a2 == -1LL )
    sub_18014B608("string too long");
  if ( a1[3] >= a2 )
  {
    if ( a3 && a2 < 0x10 )
    {
      v4 = a1[2];
      if ( a2 < v4 )
        v4 = a2;
      LOBYTE(a2) = 1;
      sub_18022C7A8(a1, a2, v4);
    }
    else if ( !a2 )
    {
      v5 = a1[3] < 0x10uLL;
      a1[2] = 0LL;
      if ( !v5 )
        a1 = (_QWORD *)*a1;
      *(_BYTE *)a1 = 0;
    }
  }
  else
  {
    sub_18022C5A0(a1, a2, a1[2]);
  }
  return v3 != 0;
}

/*
 * XREFs of sub_18030F540 @ 0x18030F540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_180319A30 @ 0x180319A30 (sub_180319A30.c)
 *     sub_18033B50C @ 0x18033B50C (sub_18033B50C.c)
 *     sub_18033CB44 @ 0x18033CB44 (sub_18033CB44.c)
 */

__int64 __fastcall sub_18030F540(_BYTE *a1, char a2)
{
  unsigned int v2; // esi
  _BYTE *v5; // rax
  __int64 v6; // rcx

  v2 = 0;
  a1[1362] = a2;
  if ( a2 )
  {
    v5 = a1 + 312;
    v6 = 2LL;
    do
    {
      if ( *(_QWORD *)v5 )
        *(_BYTE *)(*(_QWORD *)v5 + 668LL) = 1;
      v5 += 16;
      --v6;
    }
    while ( v6 );
    sub_180319A30(a1 - 8);
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 192LL))(a1);
  }
  else
  {
    sub_18033CB44(a1 + 1016, 0LL);
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 880LL))(a1);
    sub_180316AB4(a1 - 8);
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)a1 + 864LL))(a1, 2LL);
  }
  if ( !a2 )
    return (unsigned int)sub_18033B50C(a1 + 632, 1LL);
  return v2;
}

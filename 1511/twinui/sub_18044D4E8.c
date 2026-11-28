/*
 * XREFs of sub_18044D4E8 @ 0x18044D4E8
 * Callers:
 *     sub_18044E600 @ 0x18044E600 (sub_18044E600.c)
 *     sub_18044EAF0 @ 0x18044EAF0 (sub_18044EAF0.c)
 *     sub_18044EC30 @ 0x18044EC30 (sub_18044EC30.c)
 *     sub_18044EFD0 @ 0x18044EFD0 (sub_18044EFD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034E20 @ 0x180034E20 (sub_180034E20.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18044D4E8(volatile signed __int32 **a1, __int64 *a2)
{
  int v3; // edi
  __int64 *v4; // rsi
  volatile signed __int32 *v5; // rbx
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rsi
  volatile signed __int64 *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+48h] [rbp+10h]

  v9 = a2;
  v8 = 0LL;
  v3 = sub_180034E20(a1, &v8);
  if ( v3 >= 0 )
  {
    if ( v8 )
    {
      v4 = v9;
      sub_180008184(v9);
      v3 = (**(__int64 (__fastcall ***)(volatile signed __int64 *, __int128 *, __int64 *))v8)(
             v8,
             &xmmword_1806A9118,
             v4);
    }
    else
    {
      v3 = -2147467259;
    }
  }
  sub_18010C694(&v8);
  v5 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
    if ( v6 == sub_18011ABA0 )
      sub_18011ABA0(v5);
    else
      v6(v5);
  }
  return (unsigned int)v3;
}

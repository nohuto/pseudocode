/*
 * XREFs of sub_18020E8B0 @ 0x18020E8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034E20 @ 0x180034E20 (sub_180034E20.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18020E8B0(__int64 a1)
{
  volatile signed __int32 **v1; // rdi
  volatile signed __int32 *v2; // rbx
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi
  __int64 v5; // [rsp+40h] [rbp+10h] BYREF
  volatile signed __int64 *v6; // [rsp+58h] [rbp+28h] BYREF

  v6 = 0LL;
  v1 = (volatile signed __int32 **)(a1 + 64);
  sub_180034E20((_QWORD *)(a1 + 64), &v6);
  v5 = 0LL;
  v2 = *v1;
  *v1 = 0LL;
  if ( v2 )
  {
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == sub_18011ABA0 )
      sub_18011ABA0(v2);
    else
      v3(v2);
  }
  if ( v6 )
  {
    v5 = 0LL;
    sub_180008184(&v5);
    (**(void (__fastcall ***)(volatile signed __int64 *, __int128 *, __int64 *))v6)(v6, &xmmword_1806A9D88, &v5);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    sub_180008184(&v5);
  }
  sub_18010C694(&v6);
  return 0LL;
}

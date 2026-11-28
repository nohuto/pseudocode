/*
 * XREFs of sub_180530D90 @ 0x180530D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18013F1DC @ 0x18013F1DC (sub_18013F1DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050D494 @ 0x18050D494 (sub_18050D494.c)
 */

__int64 __fastcall sub_180530D90(__int64 a1, __int64 a2)
{
  IUnknown *v4; // rbx
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  v4 = *(IUnknown **)(a1 - 8);
  v7 = 0LL;
  sub_180008184(&v7);
  v5 = sub_18013F1DC(v4, a2, &v7);
  if ( v5 >= 0 )
    v5 = sub_18050D494(v7, &v8);
  sub_180008184(&v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, v8);
  sub_180008184(&v8);
  return (unsigned int)v5;
}

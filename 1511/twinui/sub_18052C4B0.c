/*
 * XREFs of sub_18052C4B0 @ 0x18052C4B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052C4B0(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v6; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a1 + 168) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v6 = *(volatile signed __int32 **)(a1 + 168);
    *(_QWORD *)(a1 + 168) = a2;
    sub_180134398(&v6);
  }
  v5 = 0LL;
  sub_180008184(&v5);
  if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 168))(*(_QWORD *)(a1 + 168), &unk_1806D55A8, &v5) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 72LL))(v5, *(_QWORD *)(a1 + 40));
  return sub_180008184(&v5);
}

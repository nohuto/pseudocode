/*
 * XREFs of sub_180431DE0 @ 0x180431DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054BB28 @ 0x18054BB28 (sub_18054BB28.c)
 *     sub_180553E38 @ 0x180553E38 (sub_180553E38.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_180431DE0(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  char v4; // si
  __int64 v5; // rdi
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF
  __int64 v8; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  if ( !(unsigned int)sub_18054BB28(a2) )
  {
    v8 = 0LL;
    v7 = 0LL;
    if ( !*(_QWORD *)(a1 + 184)
      || (sub_180008184(&v8), (**a2)(a2, &stru_180612478, &v8) >= 0)
      && (v5 = v8,
          sub_1800CA7D0(&v7),
          (*(int (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v5 + 64LL))(
            v5,
            8LL,
            &stru_1805F6738,
            &v7) >= 0)
      && (unsigned int)sub_180553E38(v7, *(_QWORD *)(a1 + 184), a2) )
    {
      v4 = 1;
    }
    sub_1800CA7D0(&v7);
    sub_180008184(&v8);
  }
  return v4;
}

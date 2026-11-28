/*
 * XREFs of sub_1801F40E0 @ 0x1801F40E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801F40E0(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 88) )
  {
    v5 = 0LL;
    sub_1800CA7D0(&v5);
    if ( (*(int (__fastcall **)(__int64, void *, void *, __int64 *, __int64))(*(_QWORD *)a2 + 24LL))(
           a2,
           &unk_1805F3248,
           &unk_1805F32E0,
           &v5,
           -2LL) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, *(_QWORD *)(a1 + 88));
      *(_QWORD *)(a1 + 88) = 0LL;
    }
    sub_1800CA7D0(&v5);
  }
  return 0LL;
}

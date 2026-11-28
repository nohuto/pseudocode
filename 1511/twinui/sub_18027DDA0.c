/*
 * XREFs of sub_18027DDA0 @ 0x18027DDA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18027DDA0(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  sub_1800CA7D0(&v5);
  if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805EF420,
         &stru_1805EF430,
         &v5) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 112LL))(v5, *(unsigned int *)(a1 + 112));
  sub_1800CA7D0(&v5);
  return 0LL;
}

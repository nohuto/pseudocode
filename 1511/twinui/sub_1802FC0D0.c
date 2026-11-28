/*
 * XREFs of sub_1802FC0D0 @ 0x1802FC0D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FC0D0(__int64 a1, void (__fastcall ***a2)(_QWORD, void *, __int64 *), _QWORD *a3)
{
  __int64 (__fastcall ***v6)(_QWORD, void *, _QWORD *); // rdi
  unsigned int v7; // ebx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  sub_180008184(&v9);
  (**a2)(a2, &unk_1806B7A40, &v9);
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9) == 4 )
    v6 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 32);
  else
    v6 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 48);
  v7 = (**v6)(v6, &unk_180621948, a3);
  sub_180008184(&v9);
  return v7;
}

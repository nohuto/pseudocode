/*
 * XREFs of sub_180224D48 @ 0x180224D48
 * Callers:
 *     sub_1800F7790 @ 0x1800F7790 (sub_1800F7790.c)
 *     sub_180224110 @ 0x180224110 (sub_180224110.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180224D48(__int64 a1, __int64 a2)
{
  char v2; // si
  int v3; // r14d
  void *v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+38h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+40h] BYREF

  v7 = a1;
  v2 = 0;
  v3 = 0;
  punk = 0LL;
  sub_180008184((__int64 *)&punk);
  if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)a2 + 232LL))(a2, &punk) >= 0 )
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(punk, &stru_180602720, &stru_1806AB798, &ppvOut) >= 0 )
    {
      v5 = ppvOut;
      v7 = 0LL;
      sub_180008184(&v7);
      if ( (*(int (__fastcall **)(void *, _DWORD *, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &dword_1805F11D0, &v7) >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 160LL))(v7, a2);
      sub_180008184(&v7);
    }
    sub_180008184((__int64 *)&ppvOut);
    if ( v3 )
      v2 = 1;
  }
  sub_180008184((__int64 *)&punk);
  return v2;
}

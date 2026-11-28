/*
 * XREFs of sub_18001E960 @ 0x18001E960
 * Callers:
 *     sub_18001FF90 @ 0x18001FF90 (sub_18001FF90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180017290 @ 0x180017290 (sub_180017290.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001E960(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4, LPRECT lprc)
{
  __int64 v9; // rdi
  int v10; // eax
  void (__fastcall *v11)(__int64, __int64, int, _DWORD *); // rdi
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0;
  SetRectEmpty(lprc);
  v14 = 0LL;
  v9 = *(_QWORD *)(a1 + 80);
  sub_180008184(&v14);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v9 + 88LL))(
          v9,
          a2,
          &stru_1805F4C58,
          &stru_1805F1EE8,
          &v14);
  if ( v10 < 0 )
  {
    sub_180145174(retaddr, 163LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp", (unsigned int)v10);
  }
  else
  {
    v11 = *(void (__fastcall **)(__int64, __int64, int, _DWORD *))(*(_QWORD *)v14 + 32LL);
    if ( v11 == sub_180017290 )
      sub_180017290(v14, a2, a3, a4);
    else
      v11(v14, a2, a3, a4);
  }
  sub_180008184(&v14);
  return 0LL;
}

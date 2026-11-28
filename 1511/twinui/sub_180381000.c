/*
 * XREFs of sub_180381000 @ 0x180381000
 * Callers:
 *     sub_180380C40 @ 0x180380C40 (sub_180380C40.c)
 *     sub_180381110 @ 0x180381110 (sub_180381110.c)
 *     sub_180381C60 @ 0x180381C60 (sub_180381C60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180374608 @ 0x180374608 (sub_180374608.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_1803842B8 @ 0x1803842B8 (sub_1803842B8.c)
 */

__int64 __fastcall sub_180381000(__int64 a1, wchar_t *a2, unsigned int a3, int a4, unsigned int a5)
{
  unsigned int v6; // r15d
  __int64 v10; // rdx
  int v11; // r12d
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v6 = a5;
  if ( (qword_18075F640 & 0x400) != 0 )
    sub_180374608(a1, &stru_180658B80, a2, a3, a5);
  v13 = 0LL;
  sub_180008184(&v13);
  v11 = sub_18037FFF0(*(_QWORD *)(a1 + 24), a2, &v13);
  if ( v11 >= 0 )
  {
    if ( a4 )
    {
      LOBYTE(v10) = 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 384LL))(v13, v10);
    }
    else
    {
      sub_1803842B8(a1 - 16, a2);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 736LL))(v13, a3);
    }
  }
  (*(void (__fastcall **)(_QWORD, wchar_t *, _QWORD))(**(_QWORD **)(a1 + 40) + 40LL))(*(_QWORD *)(a1 + 40), a2, v6);
  sub_180008184(&v13);
  return (unsigned int)v11;
}

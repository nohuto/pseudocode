/*
 * XREFs of sub_180351EF4 @ 0x180351EF4
 * Callers:
 *     sub_180351FD4 @ 0x180351FD4 (sub_180351FD4.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180351C34 @ 0x180351C34 (sub_180351C34.c)
 *     sub_18035250C @ 0x18035250C (sub_18035250C.c)
 */

__int64 __fastcall sub_180351EF4(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        DirectUI::ElementProvider **a7)
{
  DirectUI::ElementProvider *v11; // rax
  DirectUI::ElementProvider *v12; // rdi
  DirectUI::ElementProvider *v13; // rbx
  int v14; // esi

  *a7 = 0LL;
  v11 = (DirectUI::ElementProvider *)sub_180056694(0x180uLL);
  v12 = v11;
  if ( v11 )
    sub_180351C34(v11);
  v13 = v12;
  if ( v12 )
  {
    v14 = sub_18035250C((_DWORD)v12, a1, a2, a3, a4, a5, a6);
    if ( v14 >= 0 )
    {
      v13 = 0LL;
      *a7 = v12;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v13 + 2) + 16LL))((__int64)v13 + 16);
  return (unsigned int)v14;
}

/*
 * XREFs of sub_180336B90 @ 0x180336B90
 * Callers:
 *     sub_1803370B0 @ 0x1803370B0 (sub_1803370B0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803365A4 @ 0x1803365A4 (sub_1803365A4.c)
 */

__int64 __fastcall sub_180336B90(__int64 a1, __int64 a2, DirectUI::ElementProvider **a3)
{
  DirectUI::ElementProvider *v6; // rax
  DirectUI::ElementProvider *v7; // rdi
  int v8; // esi

  *a3 = 0LL;
  v6 = (DirectUI::ElementProvider *)sub_180056694(0x118uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_1803365A4(v6);
    v8 = (*(__int64 (__fastcall **)(DirectUI::ElementProvider *, __int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a1, a2);
    if ( v8 < 0 )
      (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)v7 + 2) + 16LL))((_QWORD *)v7 + 2);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}

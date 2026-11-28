/*
 * XREFs of sub_180321B50 @ 0x180321B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180320D18 @ 0x180320D18 (sub_180320D18.c)
 *     sub_18034EB70 @ 0x18034EB70 (sub_18034EB70.c)
 */

__int64 __fastcall sub_180321B50(__int64 a1, __int64 a2, DirectUI::ElementProvider **a3)
{
  DirectUI::ElementProvider *v6; // rax
  DirectUI::ElementProvider *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::ElementProvider *)sub_180056694(0x120uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_180320D18(v6);
    v8 = sub_18034EB70(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::ElementProvider::Release((DirectUI::ElementProvider *)((char *)v7 + 16));
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}

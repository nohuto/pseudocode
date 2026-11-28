/*
 * XREFs of sub_180350FEC @ 0x180350FEC
 * Callers:
 *     sub_18035108C @ 0x18035108C (sub_18035108C.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180350614 @ 0x180350614 (sub_180350614.c)
 *     sub_180351394 @ 0x180351394 (sub_180351394.c)
 */

__int64 __fastcall sub_180350FEC(__int64 a1, __int64 a2, __int64 a3, DirectUI::ElementProvider **a4)
{
  DirectUI::ElementProvider *v8; // rax
  DirectUI::ElementProvider *v9; // rdi
  DirectUI::ElementProvider *v10; // rbx
  int v11; // esi

  *a4 = 0LL;
  v8 = (DirectUI::ElementProvider *)sub_180056694(0x130uLL);
  v9 = v8;
  if ( v8 )
    sub_180350614(v8);
  v10 = v9;
  if ( v9 )
  {
    v11 = sub_180351394(v9, a1, a2, a3);
    if ( v11 >= 0 )
    {
      v10 = 0LL;
      *a4 = v9;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v10 )
    DirectUI::ElementProvider::Release((DirectUI::ElementProvider *)((char *)v10 + 16));
  return (unsigned int)v11;
}

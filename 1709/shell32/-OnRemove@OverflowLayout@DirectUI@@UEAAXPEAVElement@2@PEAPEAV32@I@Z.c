/*
 * XREFs of ?OnRemove@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@PEAPEAV32@I@Z @ 0x18007E440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::OverflowLayout::OnRemove(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3,
        unsigned int a4)
{
  struct DirectUI::Element *v4; // r10
  struct DirectUI::Element **v5; // r11
  struct DirectUI::Element *v6; // rax
  __int64 v7; // rbx
  struct DirectUI::Element *v8; // rdi
  struct DirectUI::Element *v9; // r15
  struct DirectUI::Element *v10; // r14
  struct DirectUI::Element *v11; // rbp
  struct DirectUI::Element *v12; // rsi
  bool v13; // zf
  struct DirectUI::Element *v14; // rdi

  if ( a4 )
  {
    v4 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
    v5 = a3;
    v6 = (struct DirectUI::Element *)*((_QWORD *)this + 4);
    v7 = a4;
    do
    {
      v8 = *v5;
      v9 = v6;
      v10 = v6;
      v11 = v4;
      v12 = v4;
      if ( *v5 == v4 )
        *((_QWORD *)this + 5) = 0LL;
      v4 = 0LL;
      v13 = v8 == v12;
      v14 = *v5;
      if ( !v13 )
        v4 = v11;
      if ( v14 == v6 )
        *((_QWORD *)this + 4) = 0LL;
      v6 = 0LL;
      ++v5;
      if ( v14 != v10 )
        v6 = v9;
      --v7;
    }
    while ( v7 );
  }
  DirectUI::Layout::OnRemove(this, a2, a3, a4);
}

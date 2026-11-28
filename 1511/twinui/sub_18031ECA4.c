/*
 * XREFs of sub_18031ECA4 @ 0x18031ECA4
 * Callers:
 *     sub_1803128D0 @ 0x1803128D0 (sub_1803128D0.c)
 *     __multtenpow12_0 @ 0x180314D60 (__multtenpow12_0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180321BD4 @ 0x180321BD4 (sub_180321BD4.c)
 */

int __fastcall sub_18031ECA4(_QWORD *a1)
{
  const unsigned __int16 **v1; // r15
  _WORD *v2; // rax
  const unsigned __int16 **v4; // r14
  unsigned int v5; // ebx
  _QWORD *v6; // rsi
  const unsigned __int16 *v7; // rdi
  DirectUI::Element *v8; // rax
  int v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+44h] [rbp+Ch]

  v1 = (const unsigned __int16 **)(a1 + 108);
  v2 = (_WORD *)a1[108];
  if ( v2 )
  {
    if ( *v2 )
    {
      v4 = (const unsigned __int16 **)(a1 + 111);
      v2 = (_WORD *)a1[111];
      if ( v2 )
      {
        if ( *v2 )
        {
          (*(void (__fastcall **)(_QWORD *, int *))(a1[1] + 120LL))(a1 + 1, &v10);
          LODWORD(v2) = v11;
          v5 = 0;
          if ( v10 >= v11 )
            v4 = v1;
          v6 = a1 + 40;
          v7 = *v4;
          do
          {
            if ( !*v6 )
              break;
            v8 = (DirectUI::Element *)sub_180321BD4(*v6);
            LODWORD(v2) = DirectUI::Element::SetClass(v8, v7);
            ++v5;
            v6 += 2;
          }
          while ( v5 < 2 );
        }
      }
    }
  }
  return (int)v2;
}

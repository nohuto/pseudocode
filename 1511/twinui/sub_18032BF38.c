/*
 * XREFs of sub_18032BF38 @ 0x18032BF38
 * Callers:
 *     sub_1803296F0 @ 0x1803296F0 (sub_1803296F0.c)
 *     sub_180329D70 @ 0x180329D70 (sub_180329D70.c)
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18032A444 @ 0x18032A444 (sub_18032A444.c)
 *     sub_18032AC44 @ 0x18032AC44 (sub_18032AC44.c)
 */

void __fastcall sub_18032BF38(_DWORD *a1)
{
  DirectUI::Element *v1; // rcx
  __int64 v2; // rdi
  struct DirectUI::Element *v3; // rax
  _DWORD *Children; // rax
  _DWORD *v5; // rsi
  int v6; // ecx
  __int64 v7; // rbp
  _DWORD *v8; // rbx
  __int64 v9; // rbx
  DirectUI::Value *v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( sub_18032A444(a1) )
  {
    *((_BYTE *)v1 + 634) = 1;
    v10 = 0LL;
    v3 = sub_18032AC44(v1);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v3, &v10);
    v5 = Children;
    if ( Children )
      v6 = *Children & 0xFFFFFFF;
    else
      v6 = 0;
    v7 = v6;
    if ( v6 > 0 )
    {
      do
      {
        if ( (*v5 & 0x10000000) != 0 )
          v8 = (_DWORD *)*((_QWORD *)v5 + 1);
        else
          v8 = v5 + 2;
        v9 = *(_QWORD *)&v8[2 * v2];
        DUIStopPVLAnimation(v9, 2LL);
        DUIStopPVLAnimation(v9, 3LL);
        DUIStopPVLAnimation(v9, 1LL);
        ++v2;
      }
      while ( v2 < v7 );
    }
    sub_18021A9A4(&v10);
  }
}

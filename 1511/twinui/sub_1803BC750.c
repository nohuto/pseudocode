/*
 * XREFs of sub_1803BC750 @ 0x1803BC750
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039E560 @ 0x18039E560 (sub_18039E560.c)
 *     sub_1803A3650 @ 0x1803A3650 (sub_1803A3650.c)
 *     sub_1805A41C0 @ 0x1805A41C0 (sub_1805A41C0.c)
 *     sub_1805A6A10 @ 0x1805A6A10 (sub_1805A6A10.c)
 */

void __fastcall sub_1803BC750(__int64 a1, __int64 a2)
{
  bool v4; // cl
  bool v5; // al
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx

  v4 = (unsigned int)(*(_DWORD *)(a1 + 880) - 7) <= 1;
  v5 = *(_DWORD *)(a2 + 12) <= 1u
    && (*(_DWORD *)(a2 + 16) == 1 && !*(_DWORD *)(a2 + 20) || !*(_DWORD *)(a2 + 16) && *(_DWORD *)(a2 + 20) == 2);
  if ( !v4 || !v5 )
    goto LABEL_23;
  v6 = *(_QWORD *)(a1 + 712);
  if ( *(_DWORD *)(a2 + 16) != 1 )
  {
    if ( !v6 )
      goto LABEL_23;
    v7 = *(_BYTE *)(a2 + 40) == 1;
    goto LABEL_18;
  }
  if ( *(_WORD *)(a2 + 32) == 32 )
  {
    if ( !v6 )
    {
LABEL_22:
      *(_BYTE *)(a2 + 8) = 1;
      goto LABEL_23;
    }
LABEL_21:
    sub_18039E560(v6, a1, a2);
    goto LABEL_22;
  }
  if ( v6 )
  {
    v7 = *(_WORD *)(a2 + 32) == 13;
LABEL_18:
    if ( v7 && (*(_BYTE *)(a2 + 24) & 3) != 0 && (*(_BYTE *)(a2 + 24) & 0xC) == 0 )
      goto LABEL_21;
  }
LABEL_23:
  if ( !*(_BYTE *)(a2 + 8) )
  {
    DirectUI::TouchButton::OnInput((DirectUI::TouchButton *)a1, (struct DirectUI::InputEvent *)a2);
    if ( *(_BYTE *)(a2 + 8) )
    {
      v9 = *(_QWORD *)(a1 + 720);
      if ( v9 )
        sub_1805A6A10(v9, a1, a2);
      v10 = *(_QWORD *)(a1 + 712);
      if ( v10 )
        sub_18039E560(v10, a1, a2);
      v11 = *(_QWORD *)(a1 + 696);
      if ( v11 )
        sub_1805A41C0(v11, a1, a2);
      v12 = *(_QWORD *)(a1 + 688);
      if ( v12 )
        sub_1803A3650(v12, (DirectUI::Element *)a1, a2, v8);
    }
  }
}

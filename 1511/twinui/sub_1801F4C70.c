/*
 * XREFs of sub_1801F4C70 @ 0x1801F4C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_18005A2D8 @ 0x18005A2D8 (sub_18005A2D8.c)
 *     sub_1801F4FF8 @ 0x1801F4FF8 (sub_1801F4FF8.c)
 */

__int64 __fastcall sub_1801F4C70(__int64 a1, DirectUI::Element *a2, __int64 a3)
{
  _OWORD *v3; // rdi
  __int64 v7; // r14
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  int v10; // eax

  v3 = 0LL;
  if ( !*(_BYTE *)(a1 + 33) && *(_DWORD *)(a3 + 20) == 2 && *(_UNKNOWN **)(a3 + 8) == off_18075D778 )
  {
    v7 = a3 - 8;
    v8 = sub_180056694(0x88uLL);
    v9 = v8;
    if ( v8 )
    {
      v8[2] = 0LL;
      *v8 = off_18065D380;
      v8[7] = 0LL;
      v8[12] = 0LL;
      v8[13] = 0LL;
      v8[5] = off_18065D378;
      v8[2] = off_18075D4D0;
      if ( v7 )
        v3 = (_OWORD *)(v7 + 8);
      *((_OWORD *)v8 + 3) = *v3;
      *((_OWORD *)v8 + 4) = v3[1];
      v8[10] = *(_QWORD *)(v7 + 40);
      v8[11] = *(_QWORD *)(v7 + 48);
      sub_180006C98(v8 + 12, (__int64 *)(v7 + 56));
      sub_18005A2D8(v9 + 13, (__int64 *)(v7 + 64));
      *((_DWORD *)v9 + 28) = *(_DWORD *)(v7 + 72);
      *(_OWORD *)(v9 + 15) = *(_OWORD *)(v7 + 80);
      DirectUI::Element::_PostEvent(a2, (struct DirectUI::Event *)(v9 + 1), 33783);
      *(_BYTE *)(a1 + 33) = 1;
    }
    goto LABEL_11;
  }
  if ( !*(_DWORD *)(a3 + 20) && *(_UNKNOWN **)(a3 + 8) == off_18075D4D0 )
  {
    sub_1801F4FF8(a1, a3 + 32);
    *(_BYTE *)(a1 + 33) = 0;
LABEL_11:
    *(_BYTE *)(a3 + 16) = 1;
    return 0LL;
  }
  if ( *(_DWORD *)(a3 + 20) == 1 && *(_UNKNOWN **)(a3 + 8) == off_18075D5C0 )
  {
    v10 = *(_DWORD *)(a3 + 64);
    if ( v10 == 3 )
    {
      *(_BYTE *)(a1 + 32) = 0;
    }
    else if ( (unsigned int)(v10 - 5) <= 1 )
    {
      *(_BYTE *)(a1 + 32) = 1;
    }
  }
  return 0LL;
}

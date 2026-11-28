/*
 * XREFs of sub_18030C320 @ 0x18030C320
 * Callers:
 *     sub_180163890 @ 0x180163890 (sub_180163890.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180315F88 @ 0x180315F88 (sub_180315F88.c)
 *     sub_1803162B4 @ 0x1803162B4 (sub_1803162B4.c)
 *     sub_180326BBC @ 0x180326BBC (sub_180326BBC.c)
 */

void __fastcall sub_18030C320(__int64 a1, unsigned int a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v8; // rsi

  v4 = a1 - 8;
  v5 = a2;
  if ( *(_QWORD *)(a1 - 8 + 16 * (*(int *)(a1 - 8 + 1016) + 20LL)) && a4 )
    DirectUI::Element::StartDefer(*(DirectUI::Element **)(v4 + 16 * (*(int *)(v4 + 1016) + 20LL)), a4);
  if ( ++*(_DWORD *)(a1 + 212) == 1 )
  {
    if ( (v5 & 0xE) != 0 )
    {
      sub_180315F88(v4, (unsigned int)v5, a3);
      goto LABEL_13;
    }
    if ( ((unsigned __int8)v5 & (unsigned __int8)((v5 & 0xF0) - 1) & 0x10) != 0 || (v5 & 0x10) == 0 )
    {
      if ( ((unsigned __int8)v5 & (unsigned __int8)((v5 & 0xE0) - 1) & 0x20) == 0 && (v5 & 0x20) != 0 )
      {
        sub_180326BBC(*(_QWORD *)(v4 + 16 * (*(int *)(v4 + 1016) + 20LL)) + 344LL, v5);
      }
      else if ( (v5 & 1) == 0 || ((unsigned __int8)v5 & (unsigned __int8)(v5 - 1) & 1) != 0 )
      {
LABEL_13:
        v8 = *(_QWORD *)(a1 + 224);
        if ( v8 )
        {
          if ( (*(_BYTE *)(a1 + 456) & 8) != 0 )
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v8 + 152LL))(*(_QWORD *)(a1 + 224), 2LL, 2LL);
        }
        return;
      }
    }
    sub_1803162B4(v4, a3);
    goto LABEL_13;
  }
}

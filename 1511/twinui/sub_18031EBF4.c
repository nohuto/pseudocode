/*
 * XREFs of sub_18031EBF4 @ 0x18031EBF4
 * Callers:
 *     sub_18030EF30 @ 0x18030EF30 (sub_18030EF30.c)
 *     sub_1803163BC @ 0x1803163BC (sub_1803163BC.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_18031DF88 @ 0x18031DF88 (sub_18031DF88.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18031DDB4 @ 0x18031DDB4 (sub_18031DDB4.c)
 *     sub_18032953C @ 0x18032953C (sub_18032953C.c)
 */

void __fastcall sub_18031EBF4(__int64 a1, char a2, unsigned int a3, char a4)
{
  DirectUI::Element *v5; // rcx

  v5 = *(DirectUI::Element **)(a1 + 368);
  if ( v5 )
  {
    if ( !*(_BYTE *)(a1 + 1342)
      || a2
      || !*(_BYTE *)(a1 + 1362)
      || (*(_BYTE *)(a1 + 1380) & 1) != 0
      || *(_BYTE *)(a1 + 1371) )
    {
      if ( *((_BYTE *)v5 + 212) )
      {
        if ( DirectUI::Element::GetKeyWithin(v5) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 88LL))(a1 + 16);
        sub_18032953C(*(_QWORD *)(a1 + 368));
      }
    }
    else if ( !*((_BYTE *)v5 + 212) || a4 )
    {
      sub_18031DDB4(a1, 0, 0, a3);
    }
  }
}

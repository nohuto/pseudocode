/*
 * XREFs of sub_1805CF210 @ 0x1805CF210
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1804D67A0 @ 0x1804D67A0 (sub_1804D67A0.c)
 *     sub_1805CFFC0 @ 0x1805CFFC0 (sub_1805CFFC0.c)
 *     sub_1805D003C @ 0x1805D003C (sub_1805D003C.c)
 *     sub_1805D16E8 @ 0x1805D16E8 (sub_1805D16E8.c)
 */

void __fastcall sub_1805CF210(DirectUI::Element *a1, _QWORD *a2)
{
  __int64 (*v4)(void); // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)a1 + 114) == 1 )
    sub_1805D16E8(a1, a2);
  if ( !*((_BYTE *)a2 + 16) )
  {
    if ( (*((_DWORD *)a2 + 5) & 0xFFFFFFFD) == 0 )
    {
      v4 = DirectUI::TouchButton::Click;
      if ( sub_1801EF2C8(a2 + 1, (__int64 (__fastcall **)(char *))&v4)
        || (v4 = (__int64 (*)(void))sub_18016DBE0, sub_1801EF2C8(a2 + 1, (__int64 (__fastcall **)(char *))&v4)) )
      {
        sub_1805CFFC0(a1, a2);
        if ( *((_BYTE *)a2 + 16) )
          return;
        if ( (*(int (__fastcall **)(_QWORD, void *, __int64 (**)(void)))(*(_QWORD *)*a2 + 200LL))(
               *a2,
               &unk_1806DCA80,
               &v4) >= 0 )
          sub_1805D003C(a1, v4, a2);
      }
    }
    if ( !*((_BYTE *)a2 + 16) )
      sub_1804D67A0(a1, (__int64)a2);
  }
}

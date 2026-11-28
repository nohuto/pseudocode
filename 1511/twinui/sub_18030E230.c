/*
 * XREFs of sub_18030E230 @ 0x18030E230
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 */

__int64 __fastcall sub_18030E230(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  __int64 v4; // rax
  __int64 v5; // rdx
  DirectUI::Element *v7[2]; // [rsp+20h] [rbp-48h] BYREF
  char v8; // [rsp+30h] [rbp-38h]
  int v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+44h] [rbp-24h]
  __int64 v11; // [rsp+48h] [rbp-20h]
  char v12; // [rsp+50h] [rbp-18h]

  v1 = a1 - 8;
  v7[1] = (DirectUI::Element *)off_18075DEF8;
  v2 = 0;
  v11 = 0LL;
  v9 = 0;
  v10 = 4;
  v12 = 1;
  v8 = 0;
  if ( sub_18030546C(a1 - 8) )
  {
    v4 = sub_18030546C(v1);
    if ( (int)sub_1802EE768(v4 + 216, a1 + 372, v7) >= 0 )
    {
      if ( v7[0] )
      {
        LOBYTE(v5) = 1;
        sub_18031D108(v1, v5, 0LL, 0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 304LL))(a1);
        DirectUI::Element::FireEvent(v7[0], (struct DirectUI::Event *)v7, 1, 0);
      }
    }
  }
  LOBYTE(v2) = v8 == 0;
  return v2;
}

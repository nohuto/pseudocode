/*
 * XREFs of sub_180332148 @ 0x180332148
 * Callers:
 *     sub_18032F180 @ 0x18032F180 (sub_18032F180.c)
 *     sub_18032FD00 @ 0x18032FD00 (sub_18032FD00.c)
 *     sub_18032FEF0 @ 0x18032FEF0 (sub_18032FEF0.c)
 *     sub_180330FAC @ 0x180330FAC (sub_180330FAC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180332148(__int64 a1)
{
  __int64 v2; // rsi
  _BYTE v4[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v5; // [rsp+28h] [rbp-30h]
  int v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+48h] [rbp-10h]
  int v8; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 328) + 56LL))(
         *(_QWORD *)(a1 + 328),
         *(_QWORD *)(a1 + 240),
         0LL,
         &v8) >= 0 )
  {
    v5 = off_18075D6A0;
    v6 = v8;
    DirectUI::Element::FireEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)v4, 1, 0);
    return v7;
  }
  return v2;
}

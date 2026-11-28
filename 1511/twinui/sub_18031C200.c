/*
 * XREFs of sub_18031C200 @ 0x18031C200
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_1803163BC @ 0x1803163BC (sub_1803163BC.c)
 *     sub_18031D6A0 @ 0x18031D6A0 (sub_18031D6A0.c)
 */

__int64 __fastcall sub_18031C200(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  char v5; // bl
  __int64 v6; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  DirectUI::Element *v8; // [rsp+48h] [rbp+10h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 272) + 24LL))(
             *(_QWORD *)(a1 + 272),
             *(_QWORD *)(a2 + 40),
             &v7);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 248) + 176LL))(*(_QWORD *)(a1 + 248), v7);
    if ( (_BYTE)result )
    {
      *(_DWORD *)(a1 + 380) = v7;
      result = sub_18031D6A0(a1);
      if ( *(_QWORD *)(a1 + 264) )
      {
        v8 = 0LL;
        v5 = 5;
        if ( sub_18030546C(a1) )
        {
          v6 = sub_18030546C(a1);
          if ( (int)sub_1802EE768(v6 + 216, a1 + 380, &v8) >= 0 && v8 && DirectUI::Element::GetSelected(v8) )
            v5 = 2;
        }
        result = sub_1803163BC(a1, *(unsigned int *)(a1 + 380), v5, 0);
      }
    }
  }
  *(_BYTE *)(a2 + 24) = 1;
  return result;
}

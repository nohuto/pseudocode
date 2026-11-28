/*
 * XREFs of sub_1804747D0 @ 0x1804747D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_180474B74 @ 0x180474B74 (sub_180474B74.c)
 */

__int64 __fastcall sub_1804747D0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax

  result = a3;
  if ( a2 == *(_QWORD *)(a1 + 16) )
  {
    if ( *(_BYTE *)(a1 + 88) )
    {
      result = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyFocusedProp);
      if ( (_BYTE)result )
      {
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 272LL))(a2);
        if ( !(_BYTE)result )
          return sub_180474B74(a1 - 192, 0LL);
      }
    }
  }
  return result;
}

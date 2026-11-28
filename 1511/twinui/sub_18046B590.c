/*
 * XREFs of sub_18046B590 @ 0x18046B590
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_1802D5894 @ 0x1802D5894 (sub_1802D5894.c)
 */

__int64 __fastcall sub_18046B590(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, DirectUI::Value *a6)
{
  bool Bool; // al
  __int64 v9; // rcx

  if ( sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::EnabledProp)
    && (qword_18075F640 & 8) != 0 )
  {
    Bool = DirectUI::Value::GetBool(a6);
    sub_1802D5894(v9, &stru_18065A0D0, Bool);
  }
  if ( sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ContentProp)
    && (qword_18075F640 & 8) != 0 )
  {
    sub_1800E4BC4(RegHandle, &stru_180659D80);
  }
  return 0LL;
}

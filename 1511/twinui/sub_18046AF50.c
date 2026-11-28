/*
 * XREFs of sub_18046AF50 @ 0x18046AF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18046B1C0 @ 0x18046B1C0 (sub_18046B1C0.c)
 *     sub_18046E480 @ 0x18046E480 (sub_18046E480.c)
 *     sub_180470720 @ 0x180470720 (sub_180470720.c)
 */

__int64 __fastcall sub_18046AF50(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  unsigned int v11; // eax
  __int64 v12; // r8

  sub_18046B1C0(a1, a2, a3, a4, a5, a6);
  result = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ExtentProp);
  if ( (_BYTE)result && (a2 == *(_QWORD *)(a1 + 656) || a2 == *(_QWORD *)(a1 + 704)) )
  {
    v11 = sub_18046E480(a1);
    LOBYTE(v12) = 1;
    return sub_180470720(a1 - 16, v11, v12);
  }
  return result;
}

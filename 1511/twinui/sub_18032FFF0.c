/*
 * XREFs of sub_18032FFF0 @ 0x18032FFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180331DD4 @ 0x180331DD4 (sub_180331DD4.c)
 */

void __fastcall sub_18032FFF0(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 == *(_QWORD *)(a1 + 208) && *(_QWORD *)(a3 + 8) == *(_QWORD *)DirectUI::TouchEditBase::UserTextChanged(&v4) )
  {
    if ( *(_BYTE *)(a1 + 379) )
      sub_180331DD4(a1 - 208);
  }
}

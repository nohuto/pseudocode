/*
 * XREFs of sub_18033CA40 @ 0x18033CA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18033CC14 @ 0x18033CC14 (sub_18033CC14.c)
 */

__int64 __fastcall sub_18033CA40(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, DirectUI::Value *a6)
{
  __int64 result; // rax
  int v11; // edi
  _DWORD *v12; // rbx

  result = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyFocusedProp);
  if ( (_BYTE)result )
  {
    v11 = 2;
  }
  else
  {
    result = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp);
    if ( !(_BYTE)result )
      return result;
    v11 = 4;
  }
  if ( a2 == *(_QWORD *)(a1 + 16) )
  {
    v12 = (_DWORD *)(a1 + 76);
  }
  else
  {
    if ( a2 != *(_QWORD *)(a1 + 32) )
      return result;
    v12 = (_DWORD *)(a1 + 80);
  }
  if ( v12 )
  {
    if ( DirectUI::Value::GetBool(a6) )
      *v12 |= v11;
    else
      *v12 &= ~v11;
    return sub_18033CC14(a1, 0LL);
  }
  return result;
}

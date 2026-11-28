/*
 * XREFs of sub_18046CB00 @ 0x18046CB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180468A04 @ 0x180468A04 (sub_180468A04.c)
 *     sub_18046E31C @ 0x18046E31C (sub_18046E31C.c)
 *     sub_18046E574 @ 0x18046E574 (sub_18046E574.c)
 *     sub_18046EC9C @ 0x18046EC9C (sub_18046EC9C.c)
 *     sub_180547AA0 @ 0x180547AA0 (sub_180547AA0.c)
 */

__int64 __fastcall sub_18046CB00(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  unsigned int v5; // ebp
  __int64 v6; // rbx
  unsigned int v7; // eax
  unsigned int v8; // eax
  __int64 (*v9)(); // rdx

  v4 = 1;
  v5 = sub_180547AA0(a2);
  if ( v5 )
  {
    v6 = a1 - 248;
    v7 = sub_18046E31C(v6);
    v8 = sub_18046E574(v6, v7, v5);
    if ( v8 != -1 )
      return (unsigned int)sub_18046EC9C(v6, v8);
  }
  else if ( *(_DWORD *)(a2 + 8) == 256 && *(_QWORD *)(a2 + 16) == 13LL )
  {
    if ( DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 24)) )
    {
      v9 = sub_18016FBF0;
    }
    else
    {
      if ( !DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 56)) )
        return v4;
      v9 = sub_18016FBE0;
    }
    sub_180468A04(a1 - 224, (__int64 (__fastcall *)(__int64))v9);
  }
  return v4;
}

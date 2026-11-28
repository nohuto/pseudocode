/*
 * XREFs of sub_18053E708 @ 0x18053E708
 * Callers:
 *     sub_18053D8F4 @ 0x18053D8F4 (sub_18053D8F4.c)
 * Callees:
 *     sub_18053E9C0 @ 0x18053E9C0 (sub_18053E9C0.c)
 *     sub_18053ED6C @ 0x18053ED6C (sub_18053ED6C.c)
 */

__int64 __fastcall sub_18053E708(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx

  v1 = *(_QWORD *)(a1 + 56);
  result = 2147947423LL;
  if ( v1 )
  {
    if ( *(_QWORD *)(a1 + 40) )
    {
      result = sub_18053E9C0(a1, v1, 4LL);
      if ( (int)result >= 0 )
      {
        result = sub_18053E9C0(a1, *(_QWORD *)(a1 + 40), 4LL);
        if ( (int)result >= 0 )
        {
          result = sub_18053ED6C(v4, *(_QWORD *)(a1 + 56), (unsigned int)(*(_BYTE *)(a1 + 78) != 0) + 8812);
          if ( (int)result >= 0 )
            return sub_18053ED6C(v5, *(_QWORD *)(a1 + 40), 8813 - (unsigned int)(*(_BYTE *)(a1 + 78) != 0));
        }
      }
    }
  }
  return result;
}

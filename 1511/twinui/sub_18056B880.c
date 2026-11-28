/*
 * XREFs of sub_18056B880 @ 0x18056B880
 * Callers:
 *     sub_18056AF80 @ 0x18056AF80 (sub_18056AF80.c)
 *     sub_18056B5CC @ 0x18056B5CC (sub_18056B5CC.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18056B2EC @ 0x18056B2EC (sub_18056B2EC.c)
 *     sub_18056B364 @ 0x18056B364 (sub_18056B364.c)
 *     sub_18056B404 @ 0x18056B404 (sub_18056B404.c)
 *     sub_18056B5EC @ 0x18056B5EC (sub_18056B5EC.c)
 */

__int64 __fastcall sub_18056B880(DirectUI::Element *a1, char a2, char a3)
{
  unsigned int v6; // edi
  const struct tagSIZE *Extent; // rsi
  __int64 v8; // r8
  DirectUI::Element *v9; // rdx
  unsigned int v10; // eax
  DirectUI::Element *v12; // [rsp+40h] [rbp+8h] BYREF
  struct DirectUI::Value *v13; // [rsp+58h] [rbp+20h] BYREF

  if ( (*((_BYTE *)a1 + 224) & 1) != 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v6 = 0;
    v13 = 0LL;
    Extent = DirectUI::Element::GetExtent(a1, &v13);
    if ( Extent->cx > 0 )
    {
      if ( (v12 = 0LL, sub_18056B2EC((__int64)a1))
        && (sub_18056B364((__int64)a1, Extent->cx, v8, &v12), (v9 = v12) != 0LL)
        || (v10 = sub_18056B404((__int64)a1, Extent->cx, v8, &v12), v9 = v12, v6 = v10, v12) )
      {
        sub_18056B5EC((__int64)a1, v9, a2, a3);
      }
    }
    sub_18021A9A4(&v13);
  }
  return v6;
}

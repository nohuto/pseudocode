/*
 * XREFs of sub_18056B1A4 @ 0x18056B1A4
 * Callers:
 *     sub_180355870 @ 0x180355870 (sub_180355870.c)
 *     sub_18056B940 @ 0x18056B940 (sub_18056B940.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18056B2EC @ 0x18056B2EC (sub_18056B2EC.c)
 *     sub_18056B31C @ 0x18056B31C (sub_18056B31C.c)
 *     sub_18056B4E4 @ 0x18056B4E4 (sub_18056B4E4.c)
 *     sub_18056B5CC @ 0x18056B5CC (sub_18056B5CC.c)
 */

__int64 __fastcall sub_18056B1A4(__int64 a1, char a2)
{
  int v2; // eax
  unsigned int v5; // ebp
  bool v6; // r15
  const struct tagSIZE *Extent; // r12
  __int64 v8; // rsi
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  struct DirectUI::Value *v11; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a1 + 224);
  if ( (v2 & 1) != 0 )
    return (unsigned int)-2147467259;
  v5 = 0;
  if ( a2 )
  {
    if ( (v2 & 2) != 0 )
      return v5;
    *(_DWORD *)(a1 + 224) |= 2u;
  }
  else
  {
    if ( (v2 & 2) == 0 )
      return v5;
    *(_DWORD *)(a1 + 224) &= ~2u;
  }
  if ( !*(_QWORD *)(a1 + 288) || a2 == (unsigned __int8)sub_18056B4E4() )
  {
    if ( !*(_QWORD *)(a1 + 288) || a2 )
      return (unsigned int)sub_18056B5CC(a1);
    v6 = 0;
    if ( (unsigned __int8)sub_18056B2EC(a1) )
    {
      v11 = 0LL;
      Extent = DirectUI::Element::GetExtent((DirectUI::Element *)a1, &v11);
      if ( Extent->cx > 0 && (int)sub_18056B31C(a1) >= 0 )
      {
        v8 = *(_QWORD *)(a1 + 264);
        pv = 0LL;
        CoTaskMemFree(0LL);
        v6 = (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v8 + 96LL))(
               v8,
               *(_QWORD *)(a1 + 232),
               (unsigned int)Extent->cx,
               &pv) >= 0;
        CoTaskMemFree(pv);
      }
      sub_18021A9A4(&v11);
      if ( v6 )
        return (unsigned int)sub_18056B5CC(a1);
    }
  }
  return v5;
}

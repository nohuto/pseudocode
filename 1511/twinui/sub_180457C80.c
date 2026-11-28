/*
 * XREFs of sub_180457C80 @ 0x180457C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180456510 @ 0x180456510 (sub_180456510.c)
 *     sub_180460BF4 @ 0x180460BF4 (sub_180460BF4.c)
 *     sub_18054BA58 @ 0x18054BA58 (sub_18054BA58.c)
 */

__int64 __fastcall sub_180457C80(__int64 a1, const ITEMIDLIST *a2)
{
  void **v2; // rsi
  HRESULT v5; // ebx
  __int64 v6; // rcx

  v2 = (void **)(a1 + 792);
  sub_180008184((__int64 *)(a1 + 792));
  v5 = SHCreateItemFromIDList(a2, &stru_1805F5EB8, v2);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 304) + 72LL);
    if ( v6 && !(unsigned int)sub_18054BA58(v6, *v2) )
      v5 = -2147023673;
    if ( v5 >= 0 && **(_DWORD **)(a1 + 304) == 1 )
    {
      v5 = sub_180460BF4(a1 - 72);
      if ( v5 >= 0 )
      {
        if ( sub_180456510((__int64)*v2) )
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 336) + 40LL))(
                                 *(_QWORD *)(a1 + 336),
                                 0LL,
                                 0LL);
        else
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 336) + 40LL))(
                                 *(_QWORD *)(a1 + 336),
                                 *(_QWORD *)(a1 + 864),
                                 *(_QWORD *)(a1 + 888));
      }
    }
  }
  return (unsigned int)v5;
}

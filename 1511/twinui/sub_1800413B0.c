/*
 * XREFs of sub_1800413B0 @ 0x1800413B0
 * Callers:
 *     sub_180041430 @ 0x180041430 (sub_180041430.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1800413B0(__int64 a1, void **a2)
{
  void **v2; // rbx
  HRESULT Service; // edi

  *a2 = 0LL;
  v2 = (void **)(a1 + 160);
  if ( *(_QWORD *)(a1 + 160) )
  {
    Service = 0;
  }
  else
  {
    sub_180008184((__int64 *)(a1 + 160));
    Service = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6A78, &stru_1805F6A88, v2);
    if ( Service < 0 )
      return (unsigned int)Service;
  }
  sub_180007414(v2);
  *a2 = *v2;
  return (unsigned int)Service;
}

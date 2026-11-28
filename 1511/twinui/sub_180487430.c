/*
 * XREFs of sub_180487430 @ 0x180487430
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_180487430(IUnknown *punkSite)
{
  HRESULT result; // eax
  int QueryInterface; // r8d
  int v4; // r8d
  IUnknown *ppv; // rbx
  const IID *v6; // rcx

  result = 0;
  if ( LOBYTE(punkSite[183].__vftable) )
  {
    QueryInterface = (int)punkSite[52].QueryInterface;
    if ( QueryInterface )
    {
      v4 = QueryInterface - 1;
      if ( !v4 )
      {
        ppv = punkSite + 179;
        sub_180008184((__int64 *)&punkSite[179]);
        v6 = (const IID *)&unk_1806D8118;
LABEL_6:
        result = CoCreateInstance(v6, 0LL, 1u, &stru_1806CC720, (LPVOID *)&ppv->__vftable);
        if ( result < 0 )
          return result;
        goto LABEL_7;
      }
      if ( v4 != 2 )
      {
LABEL_7:
        result = IUnknown_SetSite((IUnknown *)punkSite[179].__vftable, punkSite);
        if ( result >= 0 )
          return (*((__int64 (__fastcall **)(IUnknown_vtbl *, IUnknown *))punkSite[179].QueryInterface + 26))(
                   punkSite[179].__vftable,
                   punkSite + 1);
        return result;
      }
    }
    ppv = punkSite + 179;
    sub_180008184((__int64 *)&punkSite[179]);
    v6 = &stru_1806D8108;
    goto LABEL_6;
  }
  return result;
}

/*
 * XREFs of sub_1800F85D8 @ 0x1800F85D8
 * Callers:
 *     sub_18004C5A0 @ 0x18004C5A0 (sub_18004C5A0.c)
 *     sub_18004C700 @ 0x18004C700 (sub_18004C700.c)
 *     sub_1800F8C20 @ 0x1800F8C20 (sub_1800F8C20.c)
 *     sub_1802D3750 @ 0x1802D3750 (sub_1802D3750.c)
 *     sub_1802DF734 @ 0x1802DF734 (sub_1802DF734.c)
 *     sub_1802EC7BC @ 0x1802EC7BC (sub_1802EC7BC.c)
 *     sub_18055135C @ 0x18055135C (sub_18055135C.c)
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 * Callees:
 *     sub_1800417BC @ 0x1800417BC (sub_1800417BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F85D8(__int64 **a1, __int128 *a2, const IID *a3, void **a4)
{
  __int64 *v4; // rdi
  __int128 v6; // xmm0
  __int64 v9; // rax
  int v11; // ebx
  VARTYPE vt; // ax
  __int64 *v13; // rdi
  __int128 v14; // xmm0
  __int64 v15; // rax
  __int128 v17; // [rsp+20h] [rbp-40h] BYREF
  int v18; // [rsp+30h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+90h] [rbp+30h] BYREF

  v4 = *a1;
  v6 = *a2;
  v18 = *((_DWORD *)a2 + 4);
  pvar.vt = 0;
  v9 = *v4;
  v17 = v6;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(v9 + 40))(v4, &v17, &pvar);
  vt = pvar.vt;
  if ( v11 < 0 )
    goto LABEL_5;
  if ( !pvar.vt )
    v11 = -2147023728;
  if ( v11 >= 0 )
  {
    *a4 = 0LL;
    v11 = -2147467262;
    if ( vt == 13 || vt == 66 )
      v11 = (**(__int64 (__fastcall ***)(LARGE_INTEGER, const IID *, void **))pvar.hVal.QuadPart)(pvar.hVal, a3, a4);
  }
  else
  {
LABEL_5:
    *a4 = 0LL;
  }
  PropVariantClear(&pvar);
  if ( v11 < 0 )
  {
    v13 = *a1;
    v14 = *a2;
    v18 = *((_DWORD *)a2 + 4);
    pvar.vt = 0;
    v15 = *v13;
    v17 = v14;
    v11 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(v15 + 40))(v13, &v17, &pvar);
    if ( v11 >= 0 && !pvar.vt )
      v11 = -2147023728;
    if ( v11 >= 0 )
      v11 = sub_1800417BC(&pvar.vt, (LPITEMIDLIST *)&pidl);
    else
      pidl = 0LL;
    PropVariantClear(&pvar);
    if ( v11 >= 0 )
    {
      v11 = SHCreateItemFromIDList(pidl, a3, a4);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  return (unsigned int)v11;
}

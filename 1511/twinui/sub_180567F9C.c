/*
 * XREFs of sub_180567F9C @ 0x180567F9C
 * Callers:
 *     sub_18055F4F0 @ 0x18055F4F0 (sub_18055F4F0.c)
 *     sub_180567874 @ 0x180567874 (sub_180567874.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_1802CAE7C @ 0x1802CAE7C (sub_1802CAE7C.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_18054DE88 @ 0x18054DE88 (sub_18054DE88.c)
 *     sub_180568E7C @ 0x180568E7C (sub_180568E7C.c)
 *     sub_180568EA8 @ 0x180568EA8 (sub_180568EA8.c)
 */

__int64 __fastcall sub_180567F9C(
        __int64 a1,
        PROPVARIANT *p_ppropvarDest,
        PROPVARIANT *a3,
        __int64 a4,
        PROPERTYKEY *propkey,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        int a10,
        int *a11)
{
  int v11; // edi
  int v14; // esi
  HRESULT v15; // eax
  int v16; // eax
  PROPDESC_FORMAT_FLAGS v17; // r8d
  __int64 v18; // r13
  HRESULT v19; // eax
  PROPVARIANT *p_pvar; // r9
  int v21; // ebx
  int v23; // [rsp+30h] [rbp-D0h]
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pwszText[1024]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0;
  *a11 = 0;
  if ( !a10 )
    sub_180568E7C(a1);
  memset(&ppropvarDest, 0, sizeof(ppropvarDest));
  v14 = 0;
  if ( p_ppropvarDest->vt != 8 && p_ppropvarDest->vt != 31 )
  {
    v15 = PropVariantChangeType(&ppropvarDest, p_ppropvarDest, 0, 0x1Fu);
    p_ppropvarDest = &ppropvarDest;
    v14 = v15;
    if ( v15 < 0 )
      goto LABEL_36;
  }
  v16 = 0;
  if ( a6 )
  {
    if ( a7 || !(unsigned int)sub_1802CCBAC((__int64)propkey, (__int64)&rpkey) )
    {
      if ( a8 && (*(int (__fastcall **)(__int64, PROPERTYKEY *, int *))(*(_QWORD *)a8 + 24LL))(a8, propkey, &v25) >= 0 )
      {
        v17 = v25;
      }
      else
      {
        v17 = PDFF_ALWAYSKB;
        v25 = 4;
      }
      v14 = PSFormatForDisplay(propkey, a3, v17, pwszText, 0x400u);
      if ( (int)(v14 + 0x80000000) < 0 || v14 == -2147024774 )
      {
        v14 = sub_1802CAE7C(pwszText, &pvar);
        if ( v14 < 0 )
          goto LABEL_36;
        v18 = a1;
        v23 = sub_180568EA8(p_ppropvarDest, &pvar, *(_DWORD *)(a1 + 72));
        PropVariantClear(&pvar);
        v16 = v23;
        goto LABEL_19;
      }
    }
    v16 = 0;
  }
  v18 = a1;
LABEL_19:
  if ( v14 >= 0 )
  {
    if ( v16 )
      goto LABEL_33;
    if ( a6
      && (a7 && (unsigned int)sub_1802CCBAC((__int64)propkey, (__int64)&rpkey)
       || (sub_18054DE88(propkey, 0x400u) & 0x400) == 0) )
    {
      goto LABEL_31;
    }
    memset(&pvar, 0, sizeof(pvar));
    if ( a3->vt != 8 && a3->vt != 31 )
    {
      v19 = PropVariantChangeType(&pvar, a3, 0, 0x1Fu);
      p_pvar = &pvar;
      if ( v19 < 0 )
        p_pvar = a3;
      a3 = p_pvar;
    }
    v21 = sub_180568EA8(p_ppropvarDest, a3, *(_DWORD *)(v18 + 72));
    PropVariantClear(&pvar);
    if ( v21 )
    {
LABEL_33:
      if ( !a9 )
LABEL_34:
        v11 = 1;
    }
    else
    {
LABEL_31:
      if ( a9 )
        goto LABEL_34;
    }
    *a11 = v11;
  }
LABEL_36:
  PropVariantClear(&ppropvarDest);
  return (unsigned int)v14;
}

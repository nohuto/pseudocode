/*
 * XREFs of sub_180551E60 @ 0x180551E60
 * Callers:
 *     sub_1802D2F1C @ 0x1802D2F1C (sub_1802D2F1C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     __alloca_probe @ 0x18015A880 (__alloca_probe.c)
 *     sub_18054B7FC @ 0x18054B7FC (sub_18054B7FC.c)
 *     sub_180551D3C @ 0x180551D3C (sub_180551D3C.c)
 *     sub_180551DD0 @ 0x180551DD0 (sub_180551DD0.c)
 *     sub_18055204C @ 0x18055204C (sub_18055204C.c)
 *     sub_1805520F8 @ 0x1805520F8 (sub_1805520F8.c)
 *     sub_18055212C @ 0x18055212C (sub_18055212C.c)
 */

__int64 __fastcall sub_180551E60(__int64 a1, char a2, LPITEMIDLIST *a3)
{
  HRESULT v6; // esi
  __int64 v7; // rdx
  const ITEMIDLIST *v8; // rdx
  __int64 v9; // rcx
  void *v10; // r8
  LPITEMIDLIST v11; // rax
  const CHAR *v12; // rax
  unsigned int *v14; // [rsp+30h] [rbp-D0h] BYREF
  ITEMIDLIST *v15; // [rsp+38h] [rbp-C8h] BYREF
  STGMEDIUM v16; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[2088]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  v6 = -2147024809;
  if ( !a1 )
    return (unsigned int)v6;
  sub_180551D3C();
  sub_180551D3C();
  v6 = sub_18055212C(a1, v7, &v16, &v14);
  if ( v6 >= 0 )
  {
    if ( (a2 & 8) == 0 || *v14 == 1 )
    {
      if ( *v14 )
        v11 = ILCombine((LPCITEMIDLIST)((char *)v14 + v14[1]), (LPCITEMIDLIST)((char *)v14 + v14[2]));
      else
        v11 = 0LL;
      *a3 = v11;
      v6 = v11 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v6 = -2147467259;
    }
    goto LABEL_17;
  }
  if ( (a2 & 2) == 0 )
  {
    v6 = sub_18055204C(a1, pszName);
    if ( v6 < 0 )
      goto LABEL_14;
    v6 = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
    a2 |= 4u;
  }
  if ( v6 < 0 )
  {
LABEL_14:
    if ( (a2 & 4) != 0 || (v12 = (const CHAR *)sub_180551DD0(a1, word_1807627E0, &v16)) == 0LL )
    {
LABEL_18:
      if ( v6 < 0 )
        return (unsigned int)v6;
      goto LABEL_19;
    }
    SHAnsiToUnicode(v12, pszName, 2084);
    v6 = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
LABEL_17:
    sub_1805520F8(v9, &v16);
    goto LABEL_18;
  }
LABEL_19:
  if ( (a2 & 1) != 0 && (int)sub_18054B7FC(*a3, v8, v10, &v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(unsigned int *, ITEMIDLIST **))(*(_QWORD *)v14 + 32LL))(v14, &v15) >= 0 && v15 )
    {
      ILFree(*a3);
      *a3 = v15;
    }
    (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v6;
}

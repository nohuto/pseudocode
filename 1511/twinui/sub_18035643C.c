/*
 * XREFs of sub_18035643C @ 0x18035643C
 * Callers:
 *     sub_18035C82C @ 0x18035C82C (sub_18035C82C.c)
 * Callees:
 *     sub_18004D9F0 @ 0x18004D9F0 (sub_18004D9F0.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

__int64 __fastcall sub_18035643C(_QWORD *a1, __int128 *a2, _QWORD *a3)
{
  __int128 v3; // xmm0
  int v4; // eax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-50h]
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+40h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF
  LPWSTR StringSid; // [rsp+88h] [rbp+18h] BYREF

  v3 = *a2;
  v4 = *((_DWORD *)a2 + 4);
  *a3 = 0LL;
  v12 = v3;
  pvar.vt = 0;
  v13 = v4;
  v6 = sub_18004D9F0(a1, (__int64)&v12, &pvar);
  if ( v6 >= 0 )
  {
    if ( pvar.vt == 65 )
    {
      if ( ConvertSidToStringSidW(pvar.bstrblobVal.pData, &StringSid) || (v6 = sub_1800B1F90(), v6 >= 0) )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( StringSid[v9] );
        v6 = sub_1800B2050(v8, v7, StringSid, v9, v11, a3);
        LocalFree(StringSid);
      }
    }
    else
    {
      v6 = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v6;
}

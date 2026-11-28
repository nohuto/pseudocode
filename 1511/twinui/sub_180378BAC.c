/*
 * XREFs of sub_180378BAC @ 0x180378BAC
 * Callers:
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 *     sub_180378B44 @ 0x180378B44 (sub_180378B44.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180378BAC(LPCWSTR pwzURI, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-28h]
  IUri *ppURI; // [rsp+60h] [rbp+18h] BYREF
  BSTR bstrString; // [rsp+68h] [rbp+20h] BYREF

  ppURI = 0LL;
  sub_1800CE624((__int64 *)&ppURI);
  v4 = CreateUri(pwzURI, 0x8020u, 0LL, &ppURI);
  if ( v4 >= 0 )
  {
    v4 = ((__int64 (__fastcall *)(IUri *, BSTR *))ppURI->GetPath)(ppURI, &bstrString);
    if ( v4 >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( bstrString[v7] );
      v4 = sub_1800B2050(v6, v5, bstrString, v7, v9, a2);
      SysFreeString(bstrString);
    }
  }
  sub_1800CE624((__int64 *)&ppURI);
  return (unsigned int)v4;
}

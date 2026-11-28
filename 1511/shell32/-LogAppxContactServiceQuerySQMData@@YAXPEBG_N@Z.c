/*
 * XREFs of ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x1805927A4
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x180591DB0 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall LogAppxContactServiceQuerySQMData(const unsigned __int16 *a1, char a2)
{
  int v2; // eax
  int v3; // [rsp+30h] [rbp-28h] BYREF
  __int128 v4; // [rsp+34h] [rbp-24h]
  __int64 v5; // [rsp+44h] [rbp-14h]
  int v6; // [rsp+4Ch] [rbp-Ch]

  v2 = 0;
  v4 = 0uLL;
  v5 = 0LL;
  v6 = 0;
  v3 = 16;
  if ( !a1 || !*a1 )
    a1 = L"(null)";
  *(_QWORD *)((char *)&v4 + 4) = a1;
  LOBYTE(v2) = a2 == 0;
  LODWORD(v4) = 2;
  HIDWORD(v5) = v2;
  HIDWORD(v4) = 16;
  LODWORD(v5) = 1;
  WinSqmAddToStreamEx(0LL, 12117LL, 2LL, &v3, 0);
}

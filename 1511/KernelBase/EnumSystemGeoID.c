/*
 * XREFs of EnumSystemGeoID @ 0x1800536E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800017E4 @ 0x1800017E4 (sub_1800017E4.c)
 *     GetGeoInfoW @ 0x1800173F0 (GetGeoInfoW.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall EnumSystemGeoID(GEOCLASS GeoClass, GEOID ParentGeoId, GEO_ENUMPROC lpGeoEnumProc)
{
  __int64 v3; // rbx
  __int64 v4; // r14
  ULONG v8; // ecx
  int v9; // eax
  _WORD *v10; // rsi
  __int64 v11; // r12
  __int64 v12; // rbp
  __int64 v13; // rbx
  unsigned int v14; // r14d
  __int64 v15; // rax
  unsigned int NumOfElements; // [rsp+30h] [rbp-48h] BYREF
  WCHAR NumOfElements_4[6]; // [rsp+34h] [rbp-44h] BYREF

  v3 = dword_1801C0E10;
  v4 = qword_1801C0E18;
  NumOfElements = 0;
  if ( !lpGeoEnumProc )
  {
    v8 = 87;
LABEL_24:
    RtlSetLastWin32Error(v8);
    return 0;
  }
  if ( GeoClass > 0x10 || (v9 = 81921, !_bittest(&v9, GeoClass)) )
  {
    v8 = 1004;
    goto LABEL_24;
  }
  v10 = sub_1800017E4(&NumOfElements);
  v11 = v3;
  v12 = 0LL;
  if ( (int)v3 > 0 )
  {
    v13 = v4 + 56;
    do
    {
      if ( (*(_DWORD *)(v13 - 4) == GeoClass || !GeoClass) && (*(_DWORD *)v13 == ParentGeoId || !ParentGeoId) )
      {
        if ( *(_WORD *)(v13 + 20) )
        {
          v14 = *(_DWORD *)(v13 - 56);
          if ( !v10 )
            goto LABEL_27;
          if ( GetGeoInfoW(v14, 4u, NumOfElements_4, 3, 0) <= 0 )
            goto LABEL_27;
          v15 = -1LL;
          do
            ++v15;
          while ( NumOfElements_4[v15] );
          if ( !v15 || !bsearch(NumOfElements_4, v10, NumOfElements, 6uLL, CompareFunction) )
          {
LABEL_27:
            if ( !((unsigned int (__fastcall *)(_QWORD))lpGeoEnumProc)(v14) )
              break;
          }
        }
      }
      ++v12;
      v13 += 104LL;
    }
    while ( v12 < v11 );
  }
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  return 1;
}

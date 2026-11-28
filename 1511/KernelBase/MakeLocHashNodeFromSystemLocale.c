/*
 * XREFs of MakeLocHashNodeFromSystemLocale @ 0x18002AA04
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNode @ 0x18002B218 (MakeLocHashNode.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180005FAC (GetLocaleNullStringFromArrayInPool.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     InsertLocaleHashNode @ 0x18002AB28 (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x18002AC4C (CreateLocaleHashNode.c)
 *     IsNlsSqmOptedIn @ 0x180063E1C (IsNlsSqmOptedIn.c)
 *     GetTransientLCID @ 0x180066C60 (GetTransientLCID.c)
 *     NlsSqmUnspecifiedLocaleName @ 0x1800AE1CC (NlsSqmUnspecifiedLocaleName.c)
 */

__int64 __fastcall MakeLocHashNodeFromSystemLocale(unsigned int *a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // r10
  __int64 LocaleNullStringFromArrayInPool; // rdx
  __int64 NamedLocaleHashNode; // rax

  result = CreateLocaleHashNode(a2);
  v5 = result;
  if ( result )
  {
    *(_QWORD *)(result + 32) = a1;
    *(_QWORD *)(result + 48) = a1;
    *(_QWORD *)(result + 40) = qword_1801C2340;
    v6 = *(_QWORD *)(result + 40);
    *(_QWORD *)(result + 56) = qword_1801C2340;
    *(_DWORD *)(result + 64) = dword_1801C2324;
    LocaleNullStringFromArrayInPool = v6 + 2 * (*a1 + 1LL);
    *(_QWORD *)(result + 8) = LocaleNullStringFromArrayInPool;
    *(_QWORD *)(result + 16) = v6 + 2 * (a1[46] + 1LL);
    *(_WORD *)(result + 72) = *((_WORD *)a1 + 5);
    *(_WORD *)(result + 74) = (unsigned __int8)*((_WORD *)a1 + 61);
    *(_WORD *)(result + 76) = *((unsigned __int8 *)a1 + 123);
    if ( (a2 & 0xF0000) != 0 )
      LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                          qword_1801C2340,
                                          a1[54],
                                          (HIWORD(a2) & 0xF) - 1);
    *(_QWORD *)(v5 + 24) = LocaleNullStringFromArrayInPool;
    if ( (a1[6] & 1) != 0 )
    {
      *(_DWORD *)(v5 + 68) = 33;
      *(_QWORD *)(v5 + 96) = v5;
    }
    else
    {
      *(_DWORD *)(v5 + 68) = 17;
      NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v6 + 2 * (a1[73] + 1LL)), 2);
      if ( !NamedLocaleHashNode )
        NamedLocaleHashNode = v5;
      *(_QWORD *)(v5 + 96) = NamedLocaleHashNode;
    }
    if ( a2 == 4096 )
    {
      *(_DWORD *)v5 = GetTransientLCID(*(_QWORD *)(v5 + 8));
      if ( (unsigned int)IsNlsSqmOptedIn() )
        NlsSqmUnspecifiedLocaleName(*(_QWORD *)(v5 + 8));
    }
    return InsertLocaleHashNode(v5);
  }
  return result;
}

/*
 * XREFs of MakeLocHashNodeFromSystemLocale @ 0x18001D8F8
 * Callers:
 *     MakeLocHashNode @ 0x18001D7C0 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     InsertLocaleHashNode @ 0x18001DA1C (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x18001DB90 (CreateLocaleHashNode.c)
 *     IsNlsSqmOptedIn @ 0x18001E85C (IsNlsSqmOptedIn.c)
 *     GetTransientLCID @ 0x18001E894 (GetTransientLCID.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x1800424F4 (GetLocaleNullStringFromArrayInPool.c)
 *     NlsSqmUnspecifiedLocaleName @ 0x1800AD1B8 (NlsSqmUnspecifiedLocaleName.c)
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
    *(_QWORD *)(result + 40) = qword_1801F3360;
    v6 = *(_QWORD *)(result + 40);
    *(_QWORD *)(result + 56) = qword_1801F3360;
    *(_DWORD *)(result + 64) = dword_1801F3344;
    LocaleNullStringFromArrayInPool = v6 + 2 * (*a1 + 1LL);
    *(_QWORD *)(result + 8) = LocaleNullStringFromArrayInPool;
    *(_QWORD *)(result + 16) = v6 + 2 * (a1[46] + 1LL);
    *(_WORD *)(result + 72) = *((_WORD *)a1 + 5);
    *(_WORD *)(result + 74) = (unsigned __int8)*((_WORD *)a1 + 61);
    *(_WORD *)(result + 76) = *((unsigned __int8 *)a1 + 123);
    if ( (a2 & 0xF0000) != 0 )
      LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                          qword_1801F3360,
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
      NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v6 + 2 * (a1[73] + 1LL)));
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

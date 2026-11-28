/*
 * XREFs of MakeLocHashNodeFromSystemLocale @ 0x180030F60
 * Callers:
 *     MakeLocHashNode @ 0x18000CF50 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180005C2C (GetLocaleNullStringFromArrayInPool.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     InsertLocaleHashNode @ 0x180030E40 (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x18003107C (CreateLocaleHashNode.c)
 *     IsNlsSqmOptedIn @ 0x180064F60 (IsNlsSqmOptedIn.c)
 *     GetTransientLCID @ 0x18007057C (GetTransientLCID.c)
 *     NlsSqmUnspecifiedLocaleName @ 0x1800BFF4C (NlsSqmUnspecifiedLocaleName.c)
 */

__int16 **__fastcall MakeLocHashNodeFromSystemLocale(__int16 *a1, unsigned int a2)
{
  __int16 **result; // rax
  __int64 v5; // r9
  __int16 **v6; // rbx
  __int16 *v7; // r10
  __int64 v8; // r8
  __int64 LocaleNullStringFromArrayInPool; // rdx
  __int64 NamedLocaleHashNode; // rax

  result = (__int16 **)CreateLocaleHashNode(a2);
  v6 = result;
  if ( result )
  {
    result[4] = a1;
    result[6] = a1;
    result[5] = (__int16 *)qword_18021A500;
    v7 = result[5];
    result[7] = (__int16 *)qword_18021A500;
    *((_DWORD *)result + 16) = dword_18021A4E4;
    v8 = HIWORD(a2);
    LocaleNullStringFromArrayInPool = (__int64)&v7[*(unsigned int *)a1 + 1];
    result[1] = (__int16 *)LocaleNullStringFromArrayInPool;
    result[2] = &v7[*((unsigned int *)a1 + 46) + 1];
    *((_WORD *)result + 36) = a1[5];
    *((_WORD *)result + 37) = (unsigned __int8)a1[61];
    *((_WORD *)result + 38) = *((unsigned __int8 *)a1 + 123);
    if ( (a2 & 0xF0000) != 0 )
      LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                          qword_18021A500,
                                          *((_DWORD *)a1 + 54),
                                          (BYTE2(a2) & 0xFu) - 1);
    v6[3] = (__int16 *)LocaleNullStringFromArrayInPool;
    if ( (a1[12] & 1) != 0 )
    {
      *((_DWORD *)v6 + 17) = 33;
      v6[12] = (__int16 *)v6;
    }
    else
    {
      *((_DWORD *)v6 + 17) = 17;
      NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)&v7[*((unsigned int *)a1 + 73) + 1], 2LL, v8, v5);
      if ( !NamedLocaleHashNode )
        NamedLocaleHashNode = (__int64)v6;
      v6[12] = (__int16 *)NamedLocaleHashNode;
    }
    if ( a2 == 4096 )
    {
      *(_DWORD *)v6 = GetTransientLCID(v6[1]);
      if ( (unsigned int)IsNlsSqmOptedIn() )
        NlsSqmUnspecifiedLocaleName(v6[1]);
    }
    return InsertLocaleHashNode(v6);
  }
  return result;
}

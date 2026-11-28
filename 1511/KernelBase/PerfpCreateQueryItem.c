/*
 * XREFs of PerfpCreateQueryItem @ 0x180075AE8
 * Callers:
 *     PerfpGetOrCreateQuery @ 0x180075908 (PerfpGetOrCreateQuery.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     PerfpFindCounter @ 0x18007304C (PerfpFindCounter.c)
 *     StringCbLengthW @ 0x180075CA0 (StringCbLengthW.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     PerfpDuplicateString @ 0x1800BEE40 (PerfpDuplicateString.c)
 *     PerfpIsWildcardInstance @ 0x1800BEEEC (PerfpIsWildcardInstance.c)
 */

__int64 __fastcall PerfpCreateQueryItem(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  const wchar_t *v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  _QWORD *v12; // rcx
  int v13; // edx
  int v14; // r14d
  __int64 Counter; // rax
  int v16; // edx
  int IsWildcardInstance; // edi
  int v18; // eax
  int v20; // eax

  if ( a5 < 0x28 || (a4 & 7) != 0 || a5 < *(_DWORD *)(a4 + 20) || *(_DWORD *)(a4 + 20) < 0x28u )
    return 13LL;
  if ( *(_DWORD *)(a4 + 20) != 40 )
  {
    v9 = (const wchar_t *)(a4 + 40);
    if ( StringCbLengthW((STRSAFE_PCNZWCH)(a4 + 40), a5 - 40LL, 0LL) >= 0 )
      goto LABEL_7;
    return 13LL;
  }
  v9 = 0LL;
LABEL_7:
  v10 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 32))(56LL, *(_QWORD *)(a1 + 48));
  v11 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, 0x38uLL);
    v12 = *(_QWORD **)(a3 + 48);
    *v11 = a3 + 40;
    v11[1] = v12;
    if ( *v12 != a3 + 40 )
      __fastfail(3u);
    *v12 = v11;
    *(_QWORD *)(a3 + 48) = v11;
    v11[2] = a2;
    v13 = *(_DWORD *)(a4 + 24);
    if ( v13 == -1 )
    {
      v11[4] = 0LL;
      v14 = 1;
    }
    else
    {
      v14 = 0;
      Counter = PerfpFindCounter(a2, v13);
      v11[4] = Counter;
      if ( !Counter )
      {
        *((_DWORD *)v11 + 11) = 4202;
        return 0LL;
      }
    }
    v16 = *(_DWORD *)(a2 + 228);
    if ( (v9 != 0LL) != (((unsigned __int8)v16 >> 1) & 1) )
    {
      *((_DWORD *)v11 + 11) = 87;
    }
    else
    {
      if ( v16 )
      {
        if ( v9 && (_wcsicmp(v9, L"_Total") || *(_DWORD *)(a2 + 228) != 6) )
        {
          IsWildcardInstance = (unsigned __int8)PerfpIsWildcardInstance(v9);
        }
        else
        {
          v9 = L"*";
          IsWildcardInstance = 1;
        }
      }
      else
      {
        IsWildcardInstance = 0;
      }
      if ( !v9 || (v20 = PerfpDuplicateString(v11 + 3, v9, a1), (*((_DWORD *)v11 + 11) = v20) == 0) )
      {
        if ( v14 )
          v18 = IsWildcardInstance != 0 ? 6 : 2;
        else
          v18 = IsWildcardInstance != 0 ? 4 : 1;
        *((_DWORD *)v11 + 11) = 0;
        *((_DWORD *)v11 + 10) = v18;
        *((_DWORD *)v11 + 12) = *(_DWORD *)(a4 + 32);
        *((_DWORD *)v11 + 13) = *(_DWORD *)(a4 + 28);
      }
    }
    return 0LL;
  }
  return 14LL;
}

/*
 * XREFs of IppFillPacketInfoCmsg @ 0x1C015B230
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1C00772A4 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C005B750 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C005D3C8 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

__int64 __fastcall IppFillPacketInfoCmsg(
        __int64 a1,
        const IN6_ADDR *a2,
        int a3,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 a4,
        char a5,
        _QWORD *a6,
        unsigned int *a7)
{
  _QWORD *v8; // rsi
  __int64 v10; // rdx
  __int64 v11; // r10
  char *v12; // r15
  unsigned int v13; // r9d
  unsigned int *v14; // rbp
  unsigned int v15; // edi
  size_t v17; // r8
  __int64 v18; // rbx
  int v19; // ecx
  bool v20; // zf
  SCOPE_ID ScopeId; // [rsp+68h] [rbp+20h] BYREF

  ScopeId.0 = a4;
  v8 = a6;
  v10 = *a6;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  v12 = (char *)(*a6 + 16LL);
  v13 = v11 + 4;
  if ( a5 )
    v13 = v11 + 8;
  v14 = a7;
  v15 = (((v13 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
  if ( *a7 < v15 )
    return 3221225507LL;
  v17 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  *(_DWORD *)(v10 + 8) = *(_DWORD *)(a1 + 24);
  v18 = v11;
  v19 = a5 != 0 ? 0x20 : 0;
  *(_QWORD *)v10 = v13 + 16LL;
  *(_DWORD *)(v10 + 12) = v19 + 19;
  memmove(v12, a2, v17);
  v20 = a5 == 0;
  *(_DWORD *)&v12[v18] = a3;
  if ( !v20 )
  {
    if ( *(_WORD *)(a1 + 28) == 23 )
      IN6_UNCANONICALIZE_SCOPE_ID(a2, &ScopeId);
    else
      IN4_UNCANONICALIZE_SCOPE_ID((const IN_ADDR *)a2, &ScopeId);
    *(SCOPE_ID *)&v12[v18 + 4] = ScopeId;
  }
  *v14 -= v15;
  *v8 += v15;
  return 0LL;
}

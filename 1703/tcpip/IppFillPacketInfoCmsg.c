/*
 * XREFs of IppFillPacketInfoCmsg @ 0x1C016BAE4
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1C0072D58 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C00021D8 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0005534 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 */

__int64 __fastcall IppFillPacketInfoCmsg(
        __int64 a1,
        IN6_ADDR *a2,
        int a3,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 a4,
        char a5,
        _QWORD *a6,
        unsigned int *a7)
{
  _QWORD *v8; // r14
  unsigned int *v10; // r15
  __int64 v11; // rdx
  size_t v12; // r9
  char *v13; // rsi
  int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // edi
  __int64 v18; // rbx
  int v19; // ecx
  bool v20; // zf
  SCOPE_ID ScopeId; // [rsp+68h] [rbp+20h] BYREF

  ScopeId.0 = a4;
  v8 = a6;
  v10 = a7;
  v11 = *a6;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  v13 = (char *)(*a6 + 16LL);
  v14 = v12 + 4;
  if ( !a5 )
    v14 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  v15 = v14 + 4;
  v16 = ((v15 + 7) & 0xFFFFFFF8) + 16;
  if ( *a7 < v16 )
    return 3221225507LL;
  v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  *(_DWORD *)(v11 + 8) = *(_DWORD *)(a1 + 24);
  v19 = a5 != 0 ? 0x20 : 0;
  *(_QWORD *)v11 = v15 + 16LL;
  *(_DWORD *)(v11 + 12) = v19 + 19;
  memmove(v13, a2, v12);
  v20 = a5 == 0;
  *(_DWORD *)&v13[v18] = a3;
  if ( !v20 )
  {
    if ( *(_WORD *)(a1 + 28) == 23 )
      IN6_UNCANONICALIZE_SCOPE_ID(a2, &ScopeId);
    else
      IN4_UNCANONICALIZE_SCOPE_ID((const IN_ADDR *)a2, &ScopeId);
    *(SCOPE_ID *)&v13[v18 + 4] = ScopeId;
  }
  *v10 -= v16;
  *v8 += v16;
  return 0LL;
}

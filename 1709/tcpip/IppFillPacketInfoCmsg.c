/*
 * XREFs of IppFillPacketInfoCmsg @ 0x1C0177060
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1C007C838 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C012F1A8 (INET_UNCANONICALIZE_SCOPE_ID.c)
 */

__int64 __fastcall IppFillPacketInfoCmsg(
        __int64 a1,
        const IN_ADDR *a2,
        int a3,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 a4,
        char a5,
        _QWORD *a6,
        unsigned int *a7)
{
  _QWORD *v8; // rsi
  unsigned int *v10; // rbp
  __int64 v11; // r9
  size_t v12; // rdx
  char *v13; // r14
  int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // edi
  __int64 v18; // rbx
  int v19; // ecx
  bool v20; // zf
  SCOPE_ID v22; // [rsp+68h] [rbp+20h] BYREF

  v22.0 = a4;
  v8 = a6;
  v10 = a7;
  v11 = *a6;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  v13 = (char *)(*a6 + 16LL);
  v14 = v12 + 4;
  if ( !a5 )
    v14 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  v15 = v14 + 4;
  v16 = (v15 + 23) & 0xFFFFFFF8;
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
    INET_UNCANONICALIZE_SCOPE_ID(*(_WORD *)(a1 + 28), a2, &v22);
    *(SCOPE_ID *)&v13[v18 + 4] = v22;
  }
  *v10 -= v16;
  *v8 += v16;
  return 0LL;
}

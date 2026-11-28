/*
 * XREFs of ExpressUpdatePortLineage @ 0x1C0041090
 * Callers:
 *     ExpressProcessNewPort @ 0x1C0040E9C (ExpressProcessNewPort.c)
 * Callees:
 *     ExpressProcessNewRootComplex @ 0x1C003DA00 (ExpressProcessNewRootComplex.c)
 */

__int64 __fastcall ExpressUpdatePortLineage(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // r8d
  __int64 v3; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx

  v1 = *(_DWORD *)a1;
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)a1 == 4 || v1 > 8 && v1 <= 10 )
  {
    v6 = *(_QWORD *)(v3 + 80);
    if ( *(_QWORD *)(*(_QWORD *)(v6 + 88) + 24LL) || (v2 = ExpressProcessNewRootComplex(v6), (v2 & 0x80000000) == 0) )
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 80) + 88LL) + 24LL);
    return v2;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 80) + 96LL) + 672LL);
  *(_QWORD *)(a1 + 32) = v5;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v5 + 16);
  switch ( *(_DWORD *)v5 )
  {
    case 4:
      *(_QWORD *)(a1 + 24) = v5;
      goto LABEL_5;
    case 5:
      *(_QWORD *)(a1 + 24) = *(_QWORD *)(v5 + 1248);
      return v2;
    case 6:
      *(_QWORD *)(a1 + 24) = *(_QWORD *)(v5 + 1352);
LABEL_5:
      if ( *(_BYTE *)(v5 + 1288) )
        *(_QWORD *)(v3 + 144) = *(_QWORD *)(v5 + 1296) + 232LL;
      break;
  }
  return v2;
}

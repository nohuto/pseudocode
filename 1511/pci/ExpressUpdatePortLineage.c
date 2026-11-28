/*
 * XREFs of ExpressUpdatePortLineage @ 0x1C002EB2C
 * Callers:
 *     ExpressProcessNewPort @ 0x1C002EBBC (ExpressProcessNewPort.c)
 * Callees:
 *     ExpressProcessNewRootComplex @ 0x1C0039844 (ExpressProcessNewRootComplex.c)
 */

__int64 __fastcall ExpressUpdatePortLineage(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // r8d
  __int64 v4; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx

  v2 = *(_DWORD *)a1;
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)a1 == 4 || v2 > 8 && v2 <= 10 )
  {
    v7 = *(_QWORD *)(v4 + 80);
    if ( *(_QWORD *)(*(_QWORD *)(v7 + 88) + 24LL)
      || (v3 = ExpressProcessNewRootComplex(v7, a2, 0LL), (v3 & 0x80000000) == 0) )
    {
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 80) + 88LL) + 24LL);
    }
    return v3;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 80) + 96LL) + 672LL);
  *(_QWORD *)(a1 + 32) = v6;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v6 + 16);
  switch ( *(_DWORD *)v6 )
  {
    case 4:
      *(_QWORD *)(a1 + 24) = v6;
      goto LABEL_5;
    case 5:
      *(_QWORD *)(a1 + 24) = *(_QWORD *)(v6 + 1248);
      return v3;
    case 6:
      *(_QWORD *)(a1 + 24) = *(_QWORD *)(v6 + 1352);
LABEL_5:
      if ( *(_BYTE *)(v6 + 1288) )
        *(_QWORD *)(v4 + 144) = *(_QWORD *)(v6 + 1296) + 232LL;
      break;
  }
  return v3;
}

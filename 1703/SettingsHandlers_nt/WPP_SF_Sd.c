/*
 * XREFs of WPP_SF_Sd @ 0x1802296A0
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x18023BB38 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x18023D500 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x18023D758 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x180250334 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?_CreatePackageInfo@@YAJPEBGPEAPEAE@Z @ 0x180267A40 (-_CreatePackageInfo@@YAJPEBGPEAPEAE@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_Sd(TRACEHANDLE a1, USHORT a2, const GUID *a3, const HSTRING__ *a4, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *((_WORD *)a4 + v4) );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  v6 = 2 * v5;
  if ( !a4 )
    a4 = &stru_180359EA0;
  return TraceMessage(a1, 0x2Bu, a3, a2, a4, v6, va, 4LL, 0LL);
}

/*
 * XREFs of CAutoPlaySite_CreateInstance @ 0x1802E022C
 * Callers:
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x1802DD290 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Release@CAutoPlaySite@@UEAAKXZ @ 0x1802DD9A0 (-Release@CAutoPlaySite@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoPlaySite_CreateInstance(const WCHAR *a1, __int64 a2, void **a3)
{
  int v5; // edi
  char **v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  char **v9; // rbx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char **)DirectUI::HAllocAndZero((DirectUI *)0x20);
  v9 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 1;
    *v6 = (char *)&CAutoPlaySite::`vftable'{for `IServiceProvider'};
    v6[1] = (char *)&CAutoPlaySite::`vftable'{for `ICreatingProcess'};
    v6[3] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    if ( !a1 )
      goto LABEL_9;
    v10 = -1LL;
    do
      ++v10;
    while ( a1[v10] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, a1, v10, v12, v9 + 3);
    if ( v5 >= 0 )
LABEL_9:
      v5 = QISearch(v9, &`CAutoPlaySite::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, a3);
    CAutoPlaySite::Release((CAutoPlaySite *)v9);
  }
  return (unsigned int)v5;
}

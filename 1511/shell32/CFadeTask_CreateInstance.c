/*
 * XREFs of CFadeTask_CreateInstance @ 0x180120A70
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFadeTask@@UEAAKXZ @ 0x180120B00 (-Release@CFadeTask@@UEAAKXZ.c)
 *     ??0CFadeTask@@AEAA@XZ @ 0x180120B54 (--0CFadeTask@@AEAA@XZ.c)
 */

__int64 __fastcall CFadeTask_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CFadeTask *v6; // rax
  CFadeTask *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFadeTask *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  if ( v6 )
    v7 = CFadeTask::CFadeTask(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180613448, a2, a3);
    CFadeTask::Release(v7);
  }
  return v5;
}

/*
 * XREFs of ?SetLocaleName@CMockLocalProvider@@UEAAJPEBG@Z @ 0x1804EA440
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CMockLocalProvider::SetLocaleName(LPVOID *this, const unsigned __int16 *a2)
{
  LPVOID *v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-18h]

  v2 = this + 7;
  CoTaskMemFree(this[7]);
  CoTaskMemFree(*v2);
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, a2, v6, v8, (char **)v2);
}

/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1802E2798
 * Callers:
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x180283854 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180054944 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x1802E2828 (-ParseAppUserModelId@@YAJPEBGPEAG_K12@Z.c)
 */

int __fastcall ParseAppUserModelId(const unsigned __int16 *a1, unsigned __int16 **a2, unsigned __int16 **a3)
{
  int result; // eax
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // [rsp+20h] [rbp-148h]
  __int64 v9; // [rsp+20h] [rbp-148h]
  unsigned __int16 v10[72]; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int16 v11[72]; // [rsp+C0h] [rbp-A8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  result = ParseAppUserModelId(a1, v10, (unsigned __int64)a3, v11, v8);
  if ( a2 && result >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v10[v7] );
    return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v10, v7, v9, a2);
  }
  return result;
}

/*
 * XREFs of ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1801A2D5C
 * Callers:
 *     ?GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18010CB88 (-GetPublisherFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?PublishDeviceIDWnf@@YAJ_NPEBG@Z @ 0x18010E2C4 (-PublishDeviceIDWnf@@YAJ_NPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall _AllocString<CTCoAllocPolicy>(__int64 a1, __int64 a2, const WCHAR *a3, char **a4)
{
  unsigned __int64 v5; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]

  v5 = -1LL;
  do
    ++v5;
  while ( a3[v5] );
  return _AllocStringWorker<CTCoAllocPolicy>(a1, a2, a3, v5, v7, a4);
}

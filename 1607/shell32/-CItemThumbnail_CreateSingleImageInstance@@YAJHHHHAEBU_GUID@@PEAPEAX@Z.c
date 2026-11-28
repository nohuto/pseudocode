/*
 * XREFs of ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180333A14
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802C8CA0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180001814 (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CItemThumbnail_CreateSingleImageInstance(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const struct _GUID *a5,
        void **ppv)
{
  float v6; // xmm1_4
  __int64 v7; // r8
  int v9; // ecx
  unsigned __int64 v10; // rdx
  const struct _GUID *v12; // [rsp+28h] [rbp-20h]

  v6 = (float)a1 * 0.00390625;
  v7 = (unsigned int)(int)(float)(v6 * 9.0);
  v9 = a1 - v7 * (a4 - 1);
  v10 = (unsigned int)(a1 - (int)(float)(v6 * 7.0) * (a4 - 1));
  if ( (int)v10 > v9 )
    v9 = v10;
  return CItemThumbnail_CreateInstance(v9, v10, v7, a4, 0, v12, ppv);
}

/*
 * XREFs of ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18028B848
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x18021AE30 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18028B75C (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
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
  int v8; // r11d
  __int64 v9; // rdx
  const struct _GUID *v11; // [rsp+28h] [rbp-20h]

  v6 = (float)a1 * 0.00390625;
  v7 = (unsigned int)(int)(float)(v6 * 9.0);
  v8 = (int)(float)(v6 * 7.0);
  v9 = (unsigned int)(a1 - v7 * (a4 - 1));
  if ( a1 - v8 * (a4 - 1) <= (int)v9 )
    v8 = (int)(float)(v6 * 9.0);
  return CItemThumbnail_CreateInstance(a1 - (a4 - 1) * v8, v9, v7, a4, 0, v11, ppv);
}

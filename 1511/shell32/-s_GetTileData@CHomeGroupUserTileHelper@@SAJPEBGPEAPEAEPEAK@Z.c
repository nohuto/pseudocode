/*
 * XREFs of ?s_GetTileData@CHomeGroupUserTileHelper@@SAJPEBGPEAPEAEPEAK@Z @ 0x1805104FC
 * Callers:
 *     ?GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z @ 0x18050FB8C (-GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?GetHomeGroupUserTileCRC@@YAJPEBGPEAPEAG@Z @ 0x18050FE44 (-GetHomeGroupUserTileCRC@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserTileHelper::s_GetTileData(const unsigned __int16 *a1, LPVOID *a2, unsigned int *a3)
{
  unsigned __int64 v4; // r9
  int Error; // ebx
  __int64 v8; // [rsp+20h] [rbp-30h]
  char *pData; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h]
  unsigned int v12; // [rsp+48h] [rbp-8h]

  *a2 = 0LL;
  v4 = -1LL;
  *a3 = 0;
  pData = 0LL;
  v10 = 0;
  pv = 0LL;
  v12 = 0;
  do
    ++v4;
  while ( a1[v4] );
  Error = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a1, v4, v8, &pData);
  if ( Error >= 0 )
  {
    if ( SHCreateThread(
           (LPTHREAD_START_ROUTINE)CAutoPlayVerb::DragLeave,
           &pData,
           0x208u,
           (LPTHREAD_START_ROUTINE)CHomeGroupUserTileHelper::_s_SyncRetrieveUserTileData)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = v10;
      if ( v10 >= 0 )
      {
        *a2 = pv;
        *a3 = v12;
        pv = 0LL;
      }
    }
  }
  CoTaskMemFree(pData);
  CoTaskMemFree(pv);
  return (unsigned int)Error;
}

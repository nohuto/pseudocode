/*
 * XREFs of ??$ForEachStreamInfo@V_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@FileHelpers@Windows@@YAJPEAXAEBV_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@Z @ 0x180283A4C
 * Callers:
 *     ??$ForEachStreamInfo@V_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@FileHelpers@Windows@@YAJPEBGAEBV_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@Z @ 0x180283AE8 (--$ForEachStreamInfo@V_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@FileHelpers@Windows@@YAJPEBGAE.c)
 * Callees:
 *     ?GetStreamInfo@FileHelpers@Windows@@YAJPEAXPEAPEAU_FILE_STREAM_INFO@@@Z @ 0x180284064 (-GetStreamInfo@FileHelpers@Windows@@YAJPEAXPEAPEAU_FILE_STREAM_INFO@@@Z.c)
 */

__int64 __fastcall Windows::FileHelpers::ForEachStreamInfo<_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_>(
        void *a1,
        __int64 a2,
        struct _FILE_STREAM_INFO **a3)
{
  int StreamInfo; // edi
  HLOCAL v5; // r9
  unsigned int *v6; // r8
  __int64 v7; // rdx
  unsigned __int64 *v8; // rcx
  unsigned __int64 v9; // rax
  int v10; // ecx
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  StreamInfo = Windows::FileHelpers::GetStreamInfo(a1, &hMem, a3);
  if ( StreamInfo >= 0 )
  {
    v5 = hMem;
    v6 = (unsigned int *)hMem;
    if ( hMem )
    {
      do
      {
        if ( **(int **)(a2 + 16) >= 0 )
        {
          v7 = *((_QWORD *)v6 + 2);
          if ( v7 >= **(unsigned int **)(a2 + 8) )
          {
            v8 = *(unsigned __int64 **)a2;
            v9 = **(_QWORD **)a2;
            if ( v9 + v7 < v9 )
            {
              *v8 = -1LL;
              v10 = -2147024362;
            }
            else
            {
              *v8 = v9 + v7;
              v10 = 0;
            }
            **(_DWORD **)(a2 + 16) = v10;
          }
        }
        if ( *v6 )
          v6 = (unsigned int *)((char *)v6 + *v6);
        else
          v6 = 0LL;
      }
      while ( v6 );
    }
    LocalFree(v5);
  }
  return (unsigned int)StreamInfo;
}

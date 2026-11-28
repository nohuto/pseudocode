/*
 * XREFs of Windows::FileHelpers::ForEachStreamInfo__lambda_c949c83dda6ea424c2d1e10398ba3ce1___ @ 0x180236BAC
 * Callers:
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x180237184 (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?GetStreamInfo@FileHelpers@Windows@@YAJPEAXPEAPEAU_FILE_STREAM_INFO@@@Z @ 0x1802372B4 (-GetStreamInfo@FileHelpers@Windows@@YAJPEAXPEAPEAU_FILE_STREAM_INFO@@@Z.c)
 */

__int64 __fastcall Windows::FileHelpers::ForEachStreamInfo__lambda_c949c83dda6ea424c2d1e10398ba3ce1___(
        void *a1,
        __int64 a2,
        struct _FILE_STREAM_INFO **a3)
{
  int StreamInfo; // edi
  HLOCAL v5; // r10
  unsigned int *v6; // r9
  __int64 v7; // r11
  __int64 v8; // rax
  unsigned __int64 v9; // rdx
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
            v8 = -1LL;
            v9 = **(_QWORD **)a2;
            if ( v7 + v9 >= v9 )
              v8 = v7 + v9;
            **(_QWORD **)a2 = v8;
            **(_DWORD **)(a2 + 16) = v7 + v9 < v9 ? 0x80070216 : 0;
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

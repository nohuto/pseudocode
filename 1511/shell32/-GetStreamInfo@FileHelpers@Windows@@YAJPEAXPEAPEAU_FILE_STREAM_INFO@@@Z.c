/*
 * XREFs of ?GetStreamInfo@FileHelpers@Windows@@YAJPEAXPEAPEAU_FILE_STREAM_INFO@@@Z @ 0x180284064
 * Callers:
 *     ??$ForEachStreamInfo@V_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@FileHelpers@Windows@@YAJPEAXAEBV_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@Z @ 0x180283A4C (--$ForEachStreamInfo@V_lambda_25c2bcb4b8cd0dabcd28b2ddb5568a01_@@@FileHelpers@Windows@@YAJPEAXAE.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall Windows::FileHelpers::GetStreamInfo(HANDLE hFile, _QWORD *a2, struct _FILE_STREAM_INFO **a3)
{
  HLOCAL v3; // rbx
  SIZE_T v4; // rsi
  __int64 v7; // r15
  HLOCAL v8; // rdi
  signed int result; // eax

  v3 = 0LL;
  v4 = 1056LL;
  *a2 = 0LL;
  v7 = 1024LL;
  v8 = LocalAlloc(0x40u, 0x420uLL);
  if ( v8 )
  {
    while ( 1 )
    {
      if ( GetFileInformationByHandleEx(hFile, FileStreamInfo, v8, v4) )
      {
        result = 0;
        goto LABEL_10;
      }
      result = ResultFromKnownLastError();
      if ( result != -2147024662 )
        break;
      v4 += v7;
      v8 = LocalReAlloc(v8, v4, 0x42u);
      v7 *= 2LL;
      result = v8 == 0LL ? 0x8007000E : 0;
      if ( !v8 )
        goto LABEL_11;
    }
    if ( result < 0 )
      goto LABEL_11;
LABEL_10:
    v3 = v8;
  }
  else
  {
    result = -2147024882;
  }
LABEL_11:
  *a2 = v3;
  return result;
}

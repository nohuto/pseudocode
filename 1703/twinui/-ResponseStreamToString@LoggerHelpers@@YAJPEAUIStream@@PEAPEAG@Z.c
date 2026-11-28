/*
 * XREFs of ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x180227350
 * Callers:
 *     _lambda_2f83bac24877aba1555bbe88b300df6b_::operator() @ 0x18020BDBC (_lambda_2f83bac24877aba1555bbe88b300df6b_--operator().c)
 *     _lambda_5a7e0571a16ef37caa198b4377ef053d_::operator() @ 0x18020C558 (_lambda_5a7e0571a16ef37caa198b4377ef053d_--operator().c)
 *     _lambda_81ba5af4621cc8b50470da6eed93ab58_::operator() @ 0x18020C8C4 (_lambda_81ba5af4621cc8b50470da6eed93ab58_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LoggerHelpers::ResponseStreamToString(IStream *pstm, wchar_t **ppszResponseString)
{
  HRESULT v4; // edi
  _ULARGE_INTEGER v5; // rsi
  _BYTE *v6; // rax
  _BYTE *v7; // rbx
  _ULARGE_INTEGER liSize; // [rsp+48h] [rbp+10h] BYREF

  *ppszResponseString = 0LL;
  v4 = IStream_Reset(pstm);
  if ( v4 >= 0 )
  {
    v4 = IStream_Size(pstm, &liSize);
    if ( v4 >= 0 )
    {
      v5 = liSize;
      if ( liSize.QuadPart )
      {
        v6 = CoTaskMemAlloc(liSize.QuadPart + 1);
        v7 = v6;
        if ( v6 )
        {
          v4 = IStream_Read(pstm, v6, v5.LowPart);
          if ( v4 >= 0 )
          {
            v7[v5.QuadPart] = 0;
            v4 = SHAnsiToUnicodeCPAlloc(65001LL, v7, ppszResponseString);
          }
        }
        else
        {
          v4 = -2147024882;
        }
        CoTaskMemFree(v7);
      }
    }
  }
  return (unsigned int)v4;
}

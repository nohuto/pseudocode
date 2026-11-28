/*
 * XREFs of sub_18024D0E0 @ 0x18024D0E0
 * Callers:
 *     sub_18024CB34 @ 0x18024CB34 (sub_18024CB34.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_18024D0E0(LPCWSTR pszFile, _QWORD *a2)
{
  HRESULT v4; // edi
  ULARGE_INTEGER v5; // rsi
  void *v6; // rbx
  IStream *pstm; // [rsp+58h] [rbp+10h] BYREF
  ULARGE_INTEGER pui; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  pstm = 0LL;
  sub_1800CE624((__int64 *)&pstm);
  v4 = SHCreateStreamOnFileEx(pszFile, 0, 0, 0, 0LL, &pstm);
  if ( v4 >= 0 && IStream_Size(pstm, &pui) >= 0 )
  {
    v5 = pui;
    v6 = CoTaskMemAlloc(pui.QuadPart + 1);
    if ( v6 )
    {
      v4 = IStream_Reset(pstm);
      if ( v4 >= 0 )
      {
        v4 = IStream_Read(pstm, v6, v5.LowPart);
        if ( v4 >= 0 )
        {
          *((_BYTE *)v6 + v5.QuadPart) = 0;
          v4 = SHCORE_153(65001LL, v6, &v10);
          if ( v4 >= 0 )
            *a2 = v10;
        }
      }
    }
    else
    {
      v4 = -2147024882;
    }
    CoTaskMemFree(v6);
  }
  sub_1800CE624((__int64 *)&pstm);
  return (unsigned int)v4;
}

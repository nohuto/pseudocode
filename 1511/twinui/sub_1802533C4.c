/*
 * XREFs of sub_1802533C4 @ 0x1802533C4
 * Callers:
 *     sub_18023C8A4 @ 0x18023C8A4 (sub_18023C8A4.c)
 *     sub_18023CA10 @ 0x18023CA10 (sub_18023CA10.c)
 *     sub_18023D3D8 @ 0x18023D3D8 (sub_18023D3D8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802533C4(IStream *pstm, _QWORD *a2)
{
  HRESULT v4; // edi
  ULARGE_INTEGER v5; // rsi
  _BYTE *v6; // rax
  _BYTE *v7; // rbx
  ULARGE_INTEGER pui; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = IStream_Reset(pstm);
  if ( v4 >= 0 )
  {
    v4 = IStream_Size(pstm, &pui);
    if ( v4 >= 0 )
    {
      v5 = pui;
      if ( pui.QuadPart )
      {
        v6 = CoTaskMemAlloc(pui.QuadPart + 1);
        v7 = v6;
        if ( v6 )
        {
          v4 = IStream_Read(pstm, v6, v5.LowPart);
          if ( v4 >= 0 )
          {
            v7[v5.QuadPart] = 0;
            v4 = SHCORE_153(65001LL, v7, a2);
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

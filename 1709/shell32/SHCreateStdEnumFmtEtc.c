/*
 * XREFs of SHCreateStdEnumFmtEtc @ 0x1801971C0
 * Callers:
 *     CStdEnumFmt_Clone @ 0x180197090 (CStdEnumFmt_Clone.c)
 *     SHCreateStdEnumFmtEtcEx @ 0x180197280 (SHCreateStdEnumFmtEtcEx.c)
 *     ?EnumFormatEtc@CMVPTokenData@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x1802C5080 (-EnumFormatEtc@CMVPTokenData@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 */

HRESULT __stdcall SHCreateStdEnumFmtEtc(UINT cfmt, const FORMATETC afmt[], IEnumFORMATETC **ppenumFormatEtc)
{
  __int64 v3; // rsi
  bool v4; // zf
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // kr00_8
  SIZE_T v10; // rcx
  HRESULT v11; // ebx
  unsigned __int64 v12; // rax
  IEnumFORMATETC *v13; // rdi

  v3 = cfmt;
  v4 = cfmt == 0;
  v7 = cfmt - 1;
  if ( v4 )
    v7 = 0LL;
  v9 = v7;
  v8 = 32 * v7;
  v10 = -1LL;
  if ( is_mul_ok(v9, 0x20uLL) )
  {
    v11 = 0;
  }
  else
  {
    v8 = -1LL;
    v11 = -2147024362;
  }
  *ppenumFormatEtc = 0LL;
  if ( v11 >= 0 )
  {
    v12 = v8 + 56;
    if ( v12 >= 0x38 )
      v10 = v12;
    v11 = v12 < 0x38 ? 0x80070216 : 0;
    if ( v12 >= 0x38 )
    {
      v13 = (IEnumFORMATETC *)LocalAlloc(0x40u, v10);
      if ( v13 )
      {
        LODWORD(v13[1].lpVtbl) = 1;
        v13->lpVtbl = (struct IEnumFORMATETCVtbl *)c_CStdEnumFmtVtbl;
        LODWORD(v13[2].lpVtbl) = v3;
        v11 = 0;
        memcpy_0(&v13[3], afmt, 32 * v3);
        *ppenumFormatEtc = v13;
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return v11;
}

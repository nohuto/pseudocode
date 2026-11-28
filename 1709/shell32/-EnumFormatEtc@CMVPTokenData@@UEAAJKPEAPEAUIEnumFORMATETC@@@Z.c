/*
 * XREFs of ?EnumFormatEtc@CMVPTokenData@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x1802C5080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPTokenData::EnumFormatEtc(CMVPTokenData *this, __int64 a2, struct IEnumFORMATETC **a3)
{
  return SHCreateStdEnumFmtEtc(1u, (const FORMATETC *)&word_1805EF980, a3);
}

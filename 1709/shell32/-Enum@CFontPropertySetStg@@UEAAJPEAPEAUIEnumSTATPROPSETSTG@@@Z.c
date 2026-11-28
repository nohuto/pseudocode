/*
 * XREFs of ?Enum@CFontPropertySetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1800EB6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFontPropertySetStg::Enum(CFontPropertySetStg *this, struct IEnumSTATPROPSETSTG **a2)
{
  return SHCreateSetStgEnum((const struct _tagpropertykey *const *const)&off_1804E6410, 9u, a2);
}

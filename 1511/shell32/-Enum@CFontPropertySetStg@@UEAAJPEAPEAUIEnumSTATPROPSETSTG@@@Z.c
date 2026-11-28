/*
 * XREFs of ?Enum@CFontPropertySetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1801312D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFontPropertySetStg::Enum(CFontPropertySetStg *this, struct IEnumSTATPROPSETSTG **a2)
{
  return SHCreateSetStgEnum((struct _tagpropertykey **)&off_180607D70, 9u, (void **)a2);
}

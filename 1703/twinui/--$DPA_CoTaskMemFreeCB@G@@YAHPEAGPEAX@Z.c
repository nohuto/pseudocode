/*
 * XREFs of ??$DPA_CoTaskMemFreeCB@G@@YAHPEAGPEAX@Z @ 0x1801D4400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DPA_CoTaskMemFreeCB<unsigned short>(wchar_t *p, void *__formal)
{
  CoTaskMemFree(p);
  return 1LL;
}

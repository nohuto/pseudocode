/*
 * XREFs of ?QueryInterface@CMCJob@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F21A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMCJob::QueryInterface(CMCJob *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 32, &`CMCJob::QueryInterface'::`2'::qit, a2, a3);
}

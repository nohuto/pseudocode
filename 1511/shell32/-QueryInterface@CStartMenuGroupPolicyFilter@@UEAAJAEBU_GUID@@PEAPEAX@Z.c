/*
 * XREFs of ?QueryInterface@CStartMenuGroupPolicyFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804ACDA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStartMenuGroupPolicyFilter::QueryInterface(
        CStartMenuGroupPolicyFilter *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180625280, a2, a3);
}

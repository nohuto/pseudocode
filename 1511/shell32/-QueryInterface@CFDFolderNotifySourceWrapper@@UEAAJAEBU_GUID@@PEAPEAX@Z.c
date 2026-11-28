/*
 * XREFs of ?QueryInterface@CFDFolderNotifySourceWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038C820
 * Callers:
 *     ?QueryInterface@CFDFolderNotifySourceWrapper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BE70 (-QueryInterface@CFDFolderNotifySourceWrapper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFDFolderNotifySourceWrapper::QueryInterface(
        CFDFolderNotifySourceWrapper *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CFDFolderNotifySourceWrapper::QueryInterface'::`2'::qit, a2, a3);
}

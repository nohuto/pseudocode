/*
 * XREFs of ?GetAssocElement@CWRLExecuteCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DCCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWRLExecuteCommandBase::GetAssocElement(CWRLExecuteCommandBase *this, const _GUID *riid, void **ppv)
{
  wchar_t *pszDirectory; // rcx

  *ppv = 0LL;
  pszDirectory = this->_pszDirectory;
  if ( pszDirectory )
    return (**(__int64 (__fastcall ***)(wchar_t *, const _GUID *))pszDirectory)(pszDirectory, riid);
  else
    return 2147500034LL;
}

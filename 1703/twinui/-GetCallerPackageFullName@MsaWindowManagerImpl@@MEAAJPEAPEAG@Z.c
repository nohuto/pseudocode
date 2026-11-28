/*
 * XREFs of ?GetCallerPackageFullName@MsaWindowManagerImpl@@MEAAJPEAPEAG@Z @ 0x180312140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall MsaWindowManagerImpl::GetCallerPackageFullName(MsaWindowManagerImpl *this, wchar_t **ppszFullName)
{
  return CallerIdentity::GetCallingProcessPackageFullName(ppszFullName);
}

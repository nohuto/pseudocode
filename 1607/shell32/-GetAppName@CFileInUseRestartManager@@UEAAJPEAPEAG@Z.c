/*
 * XREFs of ?GetAppName@CFileInUseRestartManager@@UEAAJPEAPEAG@Z @ 0x18040BE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileInUseRestartManager::GetAppName(CFileInUseRestartManager *this, unsigned __int16 **a2)
{
  const WCHAR *v2; // rcx

  *a2 = 0LL;
  v2 = (const WCHAR *)*((_QWORD *)this + 2);
  if ( v2 )
    return SHStrDupW(v2, a2);
  else
    return -2147467259;
}

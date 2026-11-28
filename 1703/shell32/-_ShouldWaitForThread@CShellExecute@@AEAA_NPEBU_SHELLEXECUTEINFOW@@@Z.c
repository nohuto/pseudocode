/*
 * XREFs of ?_ShouldWaitForThread@CShellExecute@@AEAA_NPEBU_SHELLEXECUTEINFOW@@@Z @ 0x18004A8EC
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004A81C (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CShellExecute::_ShouldWaitForThread(CShellExecute *this, const struct _SHELLEXECUTEINFOW *a2)
{
  ULONG v3; // eax
  char v4; // di
  bool v5; // r8
  const WCHAR *lpClass; // rcx

  v3 = a2->fMask & 0x100000;
  v4 = 1;
  v5 = v3 != 0;
  if ( !v3 && (*((_DWORD *)this + 44) & 0x10003) == 1 )
  {
    if ( a2->lpVerb )
    {
      lpClass = a2->lpClass;
      v5 = v3 != 0;
      if ( lpClass )
      {
        if ( !StrCmpICW(lpClass, L"folder") && (!StrCmpICW(a2->lpVerb, L"explore") || !StrCmpICW(a2->lpVerb, L"open")) )
          return 0;
        v5 = 0;
      }
    }
  }
  if ( v5 )
    return 0;
  return v4;
}

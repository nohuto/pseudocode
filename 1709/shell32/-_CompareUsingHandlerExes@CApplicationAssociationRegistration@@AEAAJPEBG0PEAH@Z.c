/*
 * XREFs of ?_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1801A616C
 * Callers:
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z @ 0x1801A5E40 (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTY.c)
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z @ 0x1801A6ED4 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATI.c)
 * Callees:
 *     ?_LoadShellDefaultVerbCommand@@YAJPEBGPEAPEAG@Z @ 0x1801A6D20 (-_LoadShellDefaultVerbCommand@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::_CompareUsingHandlerExes(
        const WCHAR *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int v6; // edi
  int ShellDefaultVerbCommand; // ebx
  int v8; // eax
  WCHAR *v9; // rcx
  LPCWCH lpString1; // [rsp+30h] [rbp-18h] BYREF
  LPCWCH lpString2; // [rsp+50h] [rbp+8h] BYREF

  lpString2 = this;
  v6 = 0;
  ShellDefaultVerbCommand = _LoadShellDefaultVerbCommand(a2, (unsigned __int16 **)&lpString1);
  if ( ShellDefaultVerbCommand >= 0 )
  {
    ShellDefaultVerbCommand = _LoadShellDefaultVerbCommand(a3, (unsigned __int16 **)&lpString2);
    if ( ShellDefaultVerbCommand >= 0 )
    {
      v8 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1);
      v9 = (WCHAR *)lpString2;
      LOBYTE(v6) = v8 == 2;
      *a4 = v6;
      CoTaskMemFree(v9);
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  return (unsigned int)ShellDefaultVerbCommand;
}

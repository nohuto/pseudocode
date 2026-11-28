/*
 * XREFs of ?_TryResolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180079414
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180078BEC (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?_Resolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180079494 (-_Resolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     SHValidateUNC @ 0x18027B1F0 (SHValidateUNC.c)
 */

__int64 __fastcall CShellExecute::_TryResolve(__int64 a1)
{
  WCHAR *v1; // rsi
  int v3; // edi
  DWORD LastError; // ebp

  v1 = (WCHAR *)(a1 + 1272);
  v3 = 2;
  if ( !PathIsUNCW((LPCWSTR)(a1 + 1272))
    || (*(_DWORD *)(a1 + 80) & 0x40000000) != 0
    || SHValidateUNC(*(HWND *)(a1 + 128), v1, *(_DWORD *)(a1 + 136)) )
  {
LABEL_2:
    if ( v3 < 1 )
      return (unsigned int)v3;
    goto LABEL_3;
  }
  v3 = 0;
  LastError = GetLastError();
  if ( LastError != 50 || !PathIsUNCW(v1) || !SHValidateUNC(*(HWND *)(a1 + 128), v1, LastError - 44) )
  {
    *(_DWORD *)(a1 + 160) = LastError;
    *(_DWORD *)(a1 + 200) = LastError != 0;
    goto LABEL_2;
  }
  *(_DWORD *)(a1 + 188) = 1;
  v3 = LastError - 49;
LABEL_3:
  if ( !*(_QWORD *)(a1 + 72) )
  {
    if ( *v1 )
    {
      return (unsigned int)CShellExecute::_Resolve(a1);
    }
    else
    {
      *(_DWORD *)(a1 + 160) = 87;
      v3 = 0;
      *(_DWORD *)(a1 + 200) = 1;
    }
  }
  return (unsigned int)v3;
}

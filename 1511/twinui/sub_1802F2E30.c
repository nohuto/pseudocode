/*
 * XREFs of sub_1802F2E30 @ 0x1802F2E30
 * Callers:
 *     <none>
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 */

__int64 __fastcall sub_1802F2E30(__int64 a1, char a2)
{
  HRESULT v2; // ebx
  ULONG v5; // eax
  ULONG v6; // ecx
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  if ( a2 != *(_BYTE *)(a1 + 52) )
  {
    if ( a2 )
    {
      unknown_libname_1(&ppidl);
      v2 = SHGetKnownFolderIDList(&kfid, 0x4000u, 0LL, &ppidl);
      if ( v2 >= 0 )
      {
        pshcne.pidl = ppidl;
        pshcne.fRecursive = 1;
        v5 = SHChangeNotifyRegister(*(HWND *)(a1 + 32), 32770, 12292, 0x402u, 1, &pshcne);
        if ( v5 )
        {
          v2 = 0;
          *(_DWORD *)(a1 + 48) = v5;
        }
        else
        {
          v2 = -2147467259;
        }
      }
      sub_1800E4E50((void **)&ppidl);
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 48);
      if ( !v6 )
      {
LABEL_11:
        *(_BYTE *)(a1 + 52) = a2;
        return (unsigned int)v2;
      }
      SHChangeNotifyDeregister(v6);
      *(_DWORD *)(a1 + 48) = 0;
    }
    if ( v2 >= 0 )
      goto LABEL_11;
  }
  return (unsigned int)v2;
}

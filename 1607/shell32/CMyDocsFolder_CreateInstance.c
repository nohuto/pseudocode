/*
 * XREFs of CMyDocsFolder_CreateInstance @ 0x18007CA20
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMyDocsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FFD50 (-QueryInterface@CMyDocsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CMyDocsFolder@@UEAAKXZ @ 0x1800FFDB0 (-Release@CMyDocsFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CMyDocsFolder_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  HRESULT Instance; // edi
  HANDLE ProcessHeap; // rax
  IUnknown *v7; // rax
  IUnknown *v8; // rbx

  *a3 = 0LL;
  Instance = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (IUnknown *)HeapAlloc(ProcessHeap, 8u, 0x48uLL);
  v8 = v7;
  if ( v7 )
  {
    v7[4].lpVtbl = 0LL;
    v7[5].lpVtbl = 0LL;
    v7[6].lpVtbl = 0LL;
    v7[7].lpVtbl = 0LL;
    LODWORD(v7[8].lpVtbl) = 0;
    v7->lpVtbl = (struct IUnknownVtbl *)&CMyDocsFolder::`vftable'{for `IPersistFolder'};
    v7[1].lpVtbl = (struct IUnknownVtbl *)&CMyDocsFolder::`vftable'{for `IShellFolder2'};
    v7[2].lpVtbl = (struct IUnknownVtbl *)&CMyDocsFolder::`vftable'{for `IShellIconOverlay'};
    LODWORD(v7[3].lpVtbl) = 1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_ShellFSFolder,
                 v8 + 1,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 (void **)&v8[4].lpVtbl);
    if ( Instance >= 0 )
      Instance = CMyDocsFolder::QueryInterface((CMyDocsFolder *)v8, a2, a3);
    CMyDocsFolder::Release((CMyDocsFolder *)v8);
  }
  return (unsigned int)Instance;
}

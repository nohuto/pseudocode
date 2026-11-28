/*
 * XREFs of ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x14001E1A0
 * Callers:
 *     CreatePrimaryTerminal @ 0x14001E3C0 (CreatePrimaryTerminal.c)
 * Callees:
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x14001ABC0 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 */

__int64 __fastcall SetDefaultWinstaSecurity(HWINSTA hObj, void **a2)
{
  HANDLE ProcessHeap; // rax
  _QWORD *v5; // rdi
  HANDLE v6; // rax
  LPVOID v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  _QWORD *v18; // [rsp+40h] [rbp+18h] BYREF

  ProcessHeap = GetProcessHeap();
  v18 = HeapAlloc(ProcessHeap, 8u, 0x18uLL);
  v5 = v18;
  if ( !v18 )
    return 14LL;
  v6 = GetProcessHeap();
  v7 = HeapAlloc(v6, 8u, 0x120uLL);
  v5[2] = v7;
  if ( v7 )
  {
    *v5 = 18LL;
  }
  else
  {
    UHHeapFree(&v18);
    v5 = v18;
  }
  if ( !v5 )
    return 14LL;
  *a2 = v5;
  v8 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v8 = g_pSidAnyPackage;
  *(_DWORD *)(v8 + 8) = 131879;
  *(_BYTE *)(v8 + 12) = 4;
  v9 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v9 = g_pSidAnyPackage;
  *(_DWORD *)(v9 + 8) = -1610612736;
  *(_BYTE *)(v9 + 12) = 11;
  v10 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v10 = g_pSidSystem;
  *(_DWORD *)(v10 + 8) = 983935;
  *(_BYTE *)(v10 + 12) = 4;
  v11 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v11 = g_pSidSystem;
  *(_DWORD *)(v11 + 8) = -268435456;
  *(_BYTE *)(v11 + 12) = 11;
  v12 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v12 = g_pSidAdmin;
  *(_DWORD *)(v12 + 8) = 131430;
  *(_BYTE *)(v12 + 12) = 4;
  v13 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v13 = g_pSidAdmin;
  *(_DWORD *)(v13 + 8) = 536871111;
  *(_BYTE *)(v13 + 12) = 11;
  v14 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v14 = g_pSidRestricted;
  *(_DWORD *)(v14 + 8) = 983935;
  *(_BYTE *)(v14 + 12) = 4;
  v15 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v15 = g_pSidRestricted;
  *(_DWORD *)(v15 + 8) = -268435456;
  *(_BYTE *)(v15 + 12) = 11;
  if ( NtCurrentPeb()->SessionId )
  {
    v16 = v5[2] + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
    *(_QWORD *)v16 = g_pSidWindowManager;
    *(_DWORD *)(v16 + 8) = 983935;
    *(_BYTE *)(v16 + 12) = 4;
  }
  *((_DWORD *)v18 + 2) = *((_DWORD *)v5 + 1);
  return AceListSetWinstaSecurity(hObj, *a2, 0);
}

/*
 * XREFs of WfpAlepInsertEntryIntoLruList @ 0x1C014F628
 * Callers:
 *     WfpAleActivatePendedEndpoint @ 0x1C014F0B8 (WfpAleActivatePendedEndpoint.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAlepInsertEntryIntoLruList(unsigned int a1, __int64 a2, int a3)
{
  unsigned __int64 v4; // rdx
  char *v5; // rdx
  char *v6; // r8
  char **v7; // rax

  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( a3 )
    *(_DWORD *)(a2 + 492) = a3;
  else
    *(_DWORD *)(a2 + 492) = (*(_BYTE *)(a2 + 452) & 2) != 0 ? 5 : 60;
  *(_QWORD *)(a2 + 504) = v4;
  v5 = (char *)(a2 + 472);
  v6 = (char *)pRemoteEndpointTable + 64 * a1 + 8 * a1 + 64;
  v7 = (char **)*((_QWORD *)v6 + 1);
  if ( *v7 != v6 )
    __fastfail(3u);
  *(_QWORD *)(a2 + 480) = v7;
  *(_QWORD *)v5 = v6;
  *v7 = v5;
  *((_QWORD *)v6 + 1) = v5;
  return WfpAleIncrementWaitRefEx(a2 + 104, 1);
}

/*
 * XREFs of TcpTcbReassemblyCleanupHeader @ 0x1C00BD17C
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C000D00C (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C000CE9C (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00BD258 (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00BD344 (TcpTcbReassemblyRemoveSackBlock.c)
 */

__int64 __fastcall TcpTcbReassemblyCleanupHeader(__int64 a1, __int64 a2)
{
  _QWORD **v4; // rdx
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rax
  int v9; // ecx
  __int64 v10; // rbx
  __int64 result; // rax

  TcpTcbReassemblyRemoveSackBlock(a1, a2);
  v4 = *(_QWORD ***)(a1 + 680);
  v5 = 0LL;
  v6 = *v4;
  if ( !*v4 )
    goto LABEL_4;
  do
  {
    if ( v6 == (_QWORD *)a2 )
      break;
    v5 = v6;
    v6 = (_QWORD *)*v6;
  }
  while ( v6 );
  if ( v5 )
    *v5 = *(_QWORD *)a2;
  else
LABEL_4:
    *v4 = (_QWORD *)**v4;
  v7 = *(_QWORD *)(a1 + 680);
  if ( *(_QWORD *)(v7 + 8) == a2 )
    *(_QWORD *)(v7 + 8) = v5;
  v8 = *(_QWORD **)(a1 + 680);
  if ( !*v8 )
  {
    v8[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 680) + 48LL) )
      TcpTcbSetReassembly(a1, 0);
  }
  v9 = *(_DWORD *)(a2 + 24) + *(_DWORD *)(a2 + 28);
  *(_DWORD *)(*(_QWORD *)(a1 + 680) + 24LL) -= v9;
  _InterlockedExchangeAdd64(&ReassemblySize, -v9);
  v10 = *(_QWORD *)(a1 + 680);
  *(_DWORD *)(v10 + 28) -= TcpTcbReassemblyFreeHeader((PSLIST_ENTRY)a2);
  result = *(_QWORD *)(a1 + 680);
  --*(_WORD *)(result + 32);
  return result;
}

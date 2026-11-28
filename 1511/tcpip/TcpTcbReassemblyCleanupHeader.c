/*
 * XREFs of TcpTcbReassemblyCleanupHeader @ 0x1C00B969C
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C00513B8 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C0051A50 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C0052398 (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C0052530 (TcpTcbReassemblyFreeHeader.c)
 */

__int64 __fastcall TcpTcbReassemblyCleanupHeader(__int64 a1, __int64 a2, char a3)
{
  _QWORD **v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // rax
  int v11; // ecx
  __int64 v12; // rbx
  __int64 result; // rax

  TcpTcbReassemblyRemoveSackBlock(a1, a2);
  v6 = *(_QWORD ***)(a1 + 680);
  v7 = 0LL;
  v8 = *v6;
  if ( !*v6 )
    goto LABEL_4;
  do
  {
    if ( v8 == (_QWORD *)a2 )
      break;
    v7 = v8;
    v8 = (_QWORD *)*v8;
  }
  while ( v8 );
  if ( v7 )
    *v7 = *(_QWORD *)a2;
  else
LABEL_4:
    *v6 = (_QWORD *)**v6;
  v9 = *(_QWORD *)(a1 + 680);
  if ( *(_QWORD *)(v9 + 8) == a2 )
    *(_QWORD *)(v9 + 8) = v7;
  v10 = *(_QWORD **)(a1 + 680);
  if ( !*v10 )
  {
    v10[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 680) + 48LL) )
      TcpTcbSetReassembly(a1, 0);
  }
  v11 = *(_DWORD *)(a2 + 24) + *(_DWORD *)(a2 + 28);
  *(_DWORD *)(*(_QWORD *)(a1 + 680) + 24LL) -= v11;
  _InterlockedExchangeAdd64(&ReassemblySize, -v11);
  v12 = *(_QWORD *)(a1 + 680);
  LOBYTE(v6) = a3;
  *(_DWORD *)(v12 + 28) -= TcpTcbReassemblyFreeHeader((PSLIST_ENTRY)a2, (__int64)v6);
  result = *(_QWORD *)(a1 + 680);
  --*(_WORD *)(result + 32);
  return result;
}

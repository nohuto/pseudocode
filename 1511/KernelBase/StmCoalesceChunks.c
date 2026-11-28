/*
 * XREFs of StmCoalesceChunks @ 0x1800BEAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     StmpFreeChunks @ 0x18007569C (StmpFreeChunks.c)
 *     StmpCopyTo @ 0x180075860 (StmpCopyTo.c)
 */

__int64 __fastcall StmCoalesceChunks(__int64 *a1, _DWORD *a2, __int64 a3)
{
  int v5; // eax
  __int64 v7; // rax
  unsigned int v8; // eax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdi
  int v13; // eax
  __int64 *v14; // rax

  v5 = *(_DWORD *)(a3 + 28);
  if ( *(_QWORD *)a3 == *(_QWORD *)(a3 + 8) )
  {
    *a2 = v5;
    v7 = *(_QWORD *)(a3 + 16);
    if ( v7 )
      *a1 = v7 + 24;
    else
      *a1 = 0LL;
  }
  else
  {
    v8 = v5 + 24;
    if ( v8 < 0x18 )
      return 3221225621LL;
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a3 + 32))(v8, *(_QWORD *)(a3 + 48));
    v11 = v10;
    if ( !v10 )
      return 3221225495LL;
    v12 = v10 + 24;
    StmpCopyTo((__int64 ***)a3, (char *)(v10 + 24));
    StmpFreeChunks(a3);
    v13 = *(_DWORD *)(a3 + 28);
    *(_DWORD *)(v11 + 16) = 0;
    *(_DWORD *)(v11 + 20) = v13;
    *(_QWORD *)(a3 + 16) = v11;
    v14 = *(__int64 **)(a3 + 8);
    *(_QWORD *)v11 = a3;
    *(_QWORD *)(v11 + 8) = v14;
    if ( *v14 != a3 )
      __fastfail(3u);
    *v14 = v11;
    *(_QWORD *)(a3 + 8) = v11;
    *a1 = v12;
    *a2 = *(_DWORD *)(a3 + 28);
  }
  return 0LL;
}

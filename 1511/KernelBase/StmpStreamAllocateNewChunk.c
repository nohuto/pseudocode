/*
 * XREFs of StmpStreamAllocateNewChunk @ 0x180075624
 * Callers:
 *     StmWrite @ 0x180075420 (StmWrite.c)
 *     StmReserve @ 0x1800754D0 (StmReserve.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

char __fastcall StmpStreamAllocateNewChunk(__int64 a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rdx

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 32))(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 48));
  v3 = (_QWORD *)v2;
  if ( v2 )
  {
    *(_DWORD *)(v2 + 20) = 0;
    *(_DWORD *)(v2 + 16) = *(_DWORD *)(a1 + 24) - 24;
    v2 = *(_QWORD *)(a1 + 8);
    *v3 = a1;
    v3[1] = v2;
    if ( *(_QWORD *)v2 != a1 )
      __fastfail(3u);
    *(_QWORD *)v2 = v3;
    LOBYTE(v2) = 1;
    *(_QWORD *)(a1 + 8) = v3;
    *(_QWORD *)(a1 + 16) = v3;
  }
  return v2;
}

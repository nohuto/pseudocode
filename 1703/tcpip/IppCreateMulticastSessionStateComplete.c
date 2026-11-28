/*
 * XREFs of IppCreateMulticastSessionStateComplete @ 0x1C0087740
 * Callers:
 *     IppCreateMulticastSessionState @ 0x1C0087DD4 (IppCreateMulticastSessionState.c)
 *     IpFlcAddGroupComplete @ 0x1C00A20D0 (IpFlcAddGroupComplete.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     IppModifyMulticastGroup @ 0x1C008782C (IppModifyMulticastGroup.c)
 *     IppMulticastTrace @ 0x1C0087BF4 (IppMulticastTrace.c)
 *     IppFindMulticastSessionState @ 0x1C0087CA0 (IppFindMulticastSessionState.c)
 *     IppDestroyMulticastSessionState @ 0x1C00A79D0 (IppDestroyMulticastSessionState.c)
 *     IppMulticastTraceEx @ 0x1C0173348 (IppMulticastTraceEx.c)
 */

__int64 __fastcall IppCreateMulticastSessionStateComplete(__int64 a1, __int64 a2, int a3)
{
  unsigned int *v4; // rdx
  int v5; // esi
  __int64 v7; // r14
  __int64 v8; // rbp
  _QWORD *v9; // rcx
  const char *v11; // rdx

  v4 = *(unsigned int **)(a1 + 8);
  v5 = a3;
  v7 = *(_QWORD *)(a2 + 16);
  v8 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  if ( a3 < 0 )
  {
    v11 = "Error creating multicast session state";
    goto LABEL_9;
  }
  if ( IppFindMulticastSessionState(*(_QWORD *)(a2 + 16), *(_QWORD *)v4, **(_QWORD **)(a1 + 16), v4[2]) )
  {
    v11 = "Another duplicate multicast session state exists";
LABEL_9:
    IppMulticastTraceEx(a1, (_DWORD)v11, (unsigned int)"Status", v8, a1, v5);
    goto LABEL_10;
  }
  IppMulticastTrace(4LL, "Created multicast session state", v8, a1);
  v5 = IppModifyMulticastGroup(a1, 0, 0, 0, *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 48), 0LL, *(_QWORD *)(a2 + 32));
  if ( v5 < 0 )
  {
LABEL_10:
    IppDereferenceLocalMulticastAddress(a1);
    IppDestroyMulticastSessionState(a2);
    return (unsigned int)v5;
  }
  *(_QWORD *)(a2 + 56) = a1;
  v9 = *(_QWORD **)(v7 + 96);
  if ( *v9 != v7 + 88 )
    __fastfail(3u);
  *(_QWORD *)a2 = v7 + 88;
  *(_QWORD *)(a2 + 8) = v9;
  *v9 = a2;
  *(_QWORD *)(v7 + 96) = a2;
  return 0LL;
}

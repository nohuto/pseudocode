/*
 * XREFs of IppFindMulticastSessionState @ 0x1C017E1E4
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0074830 (IpNlpSetSessionInfo.c)
 *     IppProcessAddSource @ 0x1C0171574 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C01716A8 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C0171780 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C0171858 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C01718FC (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C01719F4 (IppProcessUnblockSource.c)
 * Callees:
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 */

_QWORD *__fastcall IppFindMulticastSessionState(__int64 a1, __int64 a2, const void *a3, int a4)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  unsigned __int16 v8; // r14
  __int64 v9; // rdx

  v4 = (_QWORD *)(a1 + 88);
  v5 = *(_QWORD **)(a1 + 88);
  v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) + 6LL);
  while ( 1 )
  {
    if ( v5 == v4 )
      return 0LL;
    v9 = v5[7];
    if ( (!a4 || a4 == *(_DWORD *)(*(_QWORD *)(v9 + 8) + 8LL)) && !memcmp(a3, **(const void ***)(v9 + 16), v8) )
      break;
    v5 = (_QWORD *)*v5;
  }
  return v5;
}

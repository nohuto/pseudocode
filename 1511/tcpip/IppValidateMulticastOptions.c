/*
 * XREFs of IppValidateMulticastOptions @ 0x1C0087D98
 * Callers:
 *     IppProcessJoinRequest @ 0x1C00873AC (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C0153F98 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C01540C8 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C015419C (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C015426C (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C015430C (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C0154400 (IppProcessUnblockSource.c)
 * Callees:
 *     IppGroupTrace @ 0x1C0087818 (IppGroupTrace.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppValidateMulticastOptions(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v8; // r15d
  __int64 v9; // rcx
  unsigned int v10; // ebx
  unsigned int v12; // esi
  __int64 v13; // r9
  const char *v14; // rdx

  v8 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  if ( *(_DWORD *)(a1 + 17460) != 2 )
    return 3221225659LL;
  if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a2) == 3 )
  {
    v10 = 0;
    if ( !a3 )
      return 0LL;
    v12 = 0;
    while ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a4 + v12) == 1 )
    {
      ++v10;
      v12 += v8;
      if ( v10 >= a3 )
        return 0LL;
    }
    v13 = a4 + v12;
    v14 = "Error validating multicast request: Not a valid source address";
  }
  else
  {
    v13 = a2;
    v14 = "Error validating multicast request: Not a multicast address";
  }
  IppGroupTrace(v9, (int)v14, (int *)a1, v13);
  return 3221225793LL;
}

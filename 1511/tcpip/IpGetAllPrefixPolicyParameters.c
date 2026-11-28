/*
 * XREFs of IpGetAllPrefixPolicyParameters @ 0x1C0167DE0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     IppGetExactPrefixPolicy @ 0x1C016805C (IppGetExactPrefixPolicy.c)
 *     IppGetNextPrefixPolicy @ 0x1C01680A8 (IppGetNextPrefixPolicy.c)
 */

__int64 __fastcall IpGetAllPrefixPolicyParameters(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD *v2; // r14
  int v4; // edi
  unsigned int v5; // ebx
  __int64 ExactPrefixPolicy; // rax
  char *v7; // rcx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD **)(a1 + 40);
  RtlAcquireReadLock((volatile signed __int32 *)&PrefixPolicyTable, &NewIrql);
  v4 = *(_DWORD *)(a1 + 32);
  v5 = 0;
  if ( !v4 )
  {
    ExactPrefixPolicy = IppGetExactPrefixPolicy(v1);
    goto LABEL_8;
  }
  if ( v4 == 1 )
  {
    if ( dword_1C01BAD10 )
    {
      v7 = (char *)qword_1C01BAD18;
      goto LABEL_9;
    }
LABEL_10:
    v5 = v4 != 0 ? -2147483622 : -1073741275;
    goto LABEL_15;
  }
  if ( v4 != 2 )
    goto LABEL_10;
  ExactPrefixPolicy = IppGetNextPrefixPolicy(v1);
LABEL_8:
  v7 = (char *)ExactPrefixPolicy;
LABEL_9:
  if ( !v7 )
    goto LABEL_10;
  if ( v4 )
  {
    *(_OWORD *)v1 = *(_OWORD *)v7;
    *(_DWORD *)(v1 + 16) = *((_DWORD *)v7 + 4);
  }
  if ( v2 )
    *v2 = *(_QWORD *)(v7 + 20);
LABEL_15:
  _InterlockedDecrement(&dword_1C01BAD08);
  KeLowerIrql(NewIrql);
  return v5;
}

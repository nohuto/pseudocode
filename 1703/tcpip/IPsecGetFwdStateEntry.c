/*
 * XREFs of IPsecGetFwdStateEntry @ 0x1C0222204
 * Callers:
 *     IPsecCreateFwdState @ 0x1C0221800 (IPsecCreateFwdState.c)
 *     IPsecLookupFwdState @ 0x1C02223A8 (IPsecLookupFwdState.c)
 * Callees:
 *     WfpHashtableFind @ 0x1C015AB50 (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1C015AB6C (WfpHashtableGetNext.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C0221CFC (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C0221DFC (IPsecFwdStateComputeHashSignature.c)
 */

_RTL_DYNAMIC_HASH_TABLE_ENTRY *__fastcall IPsecGetFwdStateEntry(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rsi
  ULONG_PTR v3; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  bool v5; // zf
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v3 = IPsecFwdStateComputeHashSignature();
  for ( i = WfpHashtableFind(&gIPsecFwdStateTable, v3, &Context); ; i = WfpHashtableGetNext(
                                                                          &gIPsecFwdStateTable,
                                                                          &Context) )
  {
    v8 = i;
    if ( !i )
      break;
    if ( ((__int64)i[12].Linkage.Flink & 2) == 0 || *(_DWORD *)a1 != LODWORD(i[9].Linkage.Flink) )
      goto LABEL_15;
    if ( *(_DWORD *)a1 == 4 )
    {
      if ( *(_DWORD *)(a1 + 4) != HIDWORD(i[9].Linkage.Flink) )
        goto LABEL_15;
      v5 = *(_DWORD *)(a1 + 8) == LODWORD(i[9].Linkage.Blink);
      goto LABEL_13;
    }
    v6 = *(_QWORD *)(a1 + 4) - *(unsigned __int64 *)((char *)&i[9].Linkage.Flink + 4);
    if ( !v6 )
      v6 = *(_QWORD *)(a1 + 12) - *(unsigned __int64 *)((char *)&i[9].Linkage.Blink + 4);
    if ( !v6 )
    {
      v7 = *(_QWORD *)(a1 + 20) - *(ULONG_PTR *)((char *)&i[9].Signature + 4);
      if ( !v7 )
        v7 = *(_QWORD *)(a1 + 28) - *(unsigned __int64 *)((char *)&i[10].Linkage.Flink + 4);
      v5 = v7 == 0;
LABEL_13:
      if ( v5 )
        *(_DWORD *)(a1 + 84) = 1;
    }
LABEL_15:
    if ( !(unsigned int)IPsecDoesFwdStateMatchPkt(a1, (__int64)i) )
      v8 = v2;
    v2 = v8;
    if ( v8 && *(_DWORD *)(a1 + 84) )
      return v2;
  }
  return v2;
}

/*
 * XREFs of WfpCopyTriggerProcessEntryList @ 0x1C0149CF8
 * Callers:
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014B42C (WfpSetVpnTriggerSecurityDescriptor.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 */

__int64 __fastcall WfpCopyTriggerProcessEntryList(_QWORD **a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rsi
  _QWORD *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rbx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = 0LL;
  if ( *a1 != a1 )
  {
    while ( 1 )
    {
      v12 = 0LL;
      v6 = v2;
      v2 = (_QWORD *)*v2;
      v7 = WfpPoolAllocNonPaged(0x18uLL, 0x6E707641u, &v12);
      v8 = v7;
      if ( v7 )
        break;
      v9 = v12;
      *v12 = 0LL;
      v9[1] = 0LL;
      v9[2] = 0LL;
      v9[2] = v6[2];
      v10 = *(_QWORD **)(a2 + 8);
      v3 = 0LL;
      if ( *v10 != a2 )
        __fastfail(3u);
      *v9 = a2;
      v9[1] = v10;
      *v10 = v9;
      *(_QWORD *)(a2 + 8) = v9;
      if ( v2 == a1 )
        goto LABEL_8;
    }
    WfpReportError(v7, (int)"WfpCopyTriggerProcessEntry");
    v3 = v8;
LABEL_8:
    if ( v8 )
      WfpReportError(v8, (int)"WfpCopyTriggerProcessEntryList");
  }
  return v3;
}

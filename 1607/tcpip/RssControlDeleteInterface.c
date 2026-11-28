/*
 * XREFs of RssControlDeleteInterface @ 0x1C01EF0C0
 * Callers:
 *     <none>
 * Callees:
 *     RssTraceBindingActivityStop @ 0x1C00A01F8 (RssTraceBindingActivityStop.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qhq @ 0x1C0194CC4 (Template_qhq.c)
 *     RssDeleteBinding @ 0x1C01F9248 (RssDeleteBinding.c)
 */

void __fastcall RssControlDeleteInterface(__int16 a1, int a2)
{
  char v2; // si
  __int64 v5; // rdx
  PVOID *v6; // rax
  PVOID *v7; // rcx
  PVOID *v8; // rbx
  PVOID **v9; // rax
  unsigned int v10; // r9d
  GUID v11; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( a1 == 23 || a1 == 2 )
  {
    KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
    v6 = (PVOID *)RssBindingList;
    v7 = &RssBindingList;
    do
    {
      if ( v6 == &RssBindingList )
        goto LABEL_6;
      v8 = v6;
      v6 = (PVOID *)*v6;
    }
    while ( *((_DWORD *)v8 + 13) != a2 );
    if ( a1 == 2 && !v8[4] || a1 == 23 && !v8[2] )
    {
LABEL_6:
      KeReleaseMutex(&RssBindingListMutex, 0);
      return;
    }
    if ( !v8[4] || !v8[2] )
    {
      v7 = (PVOID *)*v8;
      v9 = (PVOID **)v8[1];
      if ( *((PVOID **)*v8 + 1) != v8 || *v9 != v8 )
        __fastfail(3u);
      *v9 = v7;
      v2 = 1;
      v7[1] = v9;
    }
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x80000) != 0 )
    {
      v10 = *((_DWORD *)v8 + 13);
      *(_QWORD *)&v11.Data1 = RssGroupStartingIndex;
      *(_QWORD *)v11.Data4 = v10;
      Template_qhq((__int64)v7, v5, &v11, v10, a1, 0);
    }
    KeReleaseMutex(&RssBindingListMutex, 0);
    if ( a1 == 2 )
    {
      ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v8[5]);
      v8[4] = 0LL;
    }
    else
    {
      ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v8[3]);
      v8[2] = 0LL;
    }
    if ( v2 )
    {
      RssTraceBindingActivityStop(*((unsigned int *)v8 + 13));
      RssDeleteBinding(v8);
    }
  }
}

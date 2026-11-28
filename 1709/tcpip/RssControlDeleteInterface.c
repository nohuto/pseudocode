/*
 * XREFs of RssControlDeleteInterface @ 0x1C0216010
 * Callers:
 *     <none>
 * Callees:
 *     RssTraceBindingActivityStop @ 0x1C00A2754 (RssTraceBindingActivityStop.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qhq @ 0x1C01AF14C (McTemplateK0qhq.c)
 *     RssDeleteBinding @ 0x1C0216168 (RssDeleteBinding.c)
 */

void __fastcall RssControlDeleteInterface(__int16 a1, int a2)
{
  char v2; // si
  __int64 v5; // rdx
  PVOID *v6; // rax
  PVOID *v7; // rbx
  _QWORD *v8; // rax
  void **v9; // rcx
  unsigned int v10; // r9d
  GUID v11; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( a1 == 2 || a1 == 23 )
  {
    KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
    v6 = (PVOID *)RssBindingList;
    do
    {
      if ( v6 == &RssBindingList )
        goto LABEL_25;
      v7 = v6;
      v6 = (PVOID *)*v6;
    }
    while ( *((_DWORD *)v7 + 13) != a2 );
    if ( a1 == 2 && !v7[4] || a1 == 23 && !v7[2] )
    {
LABEL_25:
      KeReleaseMutex(&RssBindingListMutex, 0);
      return;
    }
    if ( !v7[4] || !v7[2] )
    {
      v8 = *v7;
      if ( *((PVOID **)*v7 + 1) != v7 || (v9 = (void **)v7[1], *v9 != v7) )
        __fastfail(3u);
      *v9 = v8;
      v2 = 1;
      v8[1] = v9;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x80000) != 0 )
    {
      v10 = *((_DWORD *)v7 + 13);
      *(_QWORD *)&v11.Data1 = RssGroupStartingIndex;
      *(_QWORD *)v11.Data4 = v10;
      McTemplateK0qhq(&MICROSOFT_TCPIP_PROVIDER_Context, v5, &v11, v10, a1, 0);
    }
    KeReleaseMutex(&RssBindingListMutex, 0);
    if ( a1 == 2 )
    {
      ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v7[5]);
      v7[4] = 0LL;
    }
    else
    {
      ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v7[3]);
      v7[2] = 0LL;
    }
    if ( v2 )
    {
      RssTraceBindingActivityStop(*((unsigned int *)v7 + 13));
      RssDeleteBinding(v7);
    }
  }
}

/*
 * XREFs of RssControlDetachAddressFamily @ 0x1C01F9010
 * Callers:
 *     <none>
 * Callees:
 *     RssDeleteBinding @ 0x1C01F9248 (RssDeleteBinding.c)
 */

void __fastcall RssControlDetachAddressFamily(__int16 a1)
{
  PVOID *v2; // rbx
  PVOID *v3; // rax
  char v4; // si
  PVOID *v5; // rcx
  PVOID **v6; // rax

  if ( a1 == 2 || a1 == 23 )
  {
LABEL_20:
    KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
    v3 = (PVOID *)RssBindingList;
    while ( v3 != &RssBindingList )
    {
      v2 = v3;
      v3 = (PVOID *)*v3;
      if ( (a1 != 2 || v2[4]) && (a1 != 23 || v2[2]) )
      {
        if ( v2[4] && v2[2] )
        {
          v4 = 0;
        }
        else
        {
          v5 = (PVOID *)*v2;
          v6 = (PVOID **)v2[1];
          if ( *((PVOID **)*v2 + 1) != v2 || *v6 != v2 )
            __fastfail(3u);
          *v6 = v5;
          v4 = 1;
          v5[1] = v6;
        }
        KeReleaseMutex(&RssBindingListMutex, 0);
        if ( a1 == 2 )
        {
          ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v2[5]);
          v2[4] = 0LL;
        }
        else if ( a1 == 23 )
        {
          ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v2[3]);
          v2[2] = 0LL;
        }
        if ( v4 )
          RssDeleteBinding(v2);
        goto LABEL_20;
      }
    }
    KeReleaseMutex(&RssBindingListMutex, 0);
  }
}

/*
 * XREFs of ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x180136678
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x18012E578 (-DeleteIMEHistory@@YAJ_N@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x180135CE0 (-_Reserve@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@IEAAX_.c)
 */

void __fastcall std::vector<Concurrency::task<void>>::push_back(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 v2; // rax
  __int64 *v3; // rdi
  unsigned __int64 v5; // rdi
  __int64 *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v2 = a1[1];
  v3 = a2;
  if ( (unsigned __int64)a2 >= v2 || *a1 > (unsigned __int64)a2 )
  {
    if ( v2 == a1[2] )
      std::vector<Concurrency::task<void>>::_Reserve(a1);
    v6 = (__int64 *)a1[1];
    if ( v6 )
      goto LABEL_10;
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    if ( v2 == a1[2] )
      std::vector<Concurrency::task<void>>::_Reserve(a1);
    v6 = (__int64 *)a1[1];
    if ( v6 )
    {
      v3 = (__int64 *)(*a1 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_10:
      *v6 = 0LL;
      v6[1] = 0LL;
      if ( v6 != v3 )
      {
        v7 = v6[1];
        v6[1] = v3[1];
        v3[1] = v7;
        v8 = *v6;
        *v6 = *v3;
        *v3 = v8;
      }
    }
  }
  a1[1] += 16LL;
}

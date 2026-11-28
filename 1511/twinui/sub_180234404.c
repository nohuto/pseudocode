/*
 * XREFs of sub_180234404 @ 0x180234404
 * Callers:
 *     ?dtor$0@?0???0ContextBase@details@Concurrency@@QEAA@PEAVSchedulerBase@12@_N@Z@4HA @ 0x180173607 (-dtor$0@-0---0ContextBase@details@Concurrency@@QEAA@PEAVSchedulerBase@12@_N@Z@4HA.c)
 *     sub_180234308 @ 0x180234308 (sub_180234308.c)
 * Callees:
 *     sub_18023584C @ 0x18023584C (sub_18023584C.c)
 */

void __fastcall sub_180234404(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  _QWORD **v4; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx

  v2 = *(void **)(a1 + 120);
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 120) = 0LL;
    *(_QWORD *)(a1 + 128) = 0LL;
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  sub_18023584C(a1 + 104);
  operator delete(*(void **)(a1 + 104));
  v3 = *(void **)(a1 + 56);
  if ( v3 )
  {
    operator delete(v3);
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v4 = *(_QWORD ***)(a1 + 40);
  v5 = *v4;
  *v4 = v4;
  *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( v5 != *(_QWORD **)(a1 + 40) )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      operator delete(v5);
      v5 = v6;
    }
    while ( v6 != *(_QWORD **)(a1 + 40) );
  }
  operator delete(*(void **)(a1 + 40));
  DeleteCriticalSection((LPCRITICAL_SECTION)a1);
}

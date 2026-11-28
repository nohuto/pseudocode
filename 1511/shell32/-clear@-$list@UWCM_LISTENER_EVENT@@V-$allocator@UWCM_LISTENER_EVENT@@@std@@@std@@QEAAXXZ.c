/*
 * XREFs of ?clear@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAXXZ @ 0x18002E9BC
 * Callers:
 *     ?Stop@CWcmListener@@UEAAXXZ @ 0x18002CB10 (-Stop@CWcmListener@@UEAAXXZ.c)
 *     ??1CWcmListener@@UEAA@XZ @ 0x18002E758 (--1CWcmListener@@UEAA@XZ.c)
 *     ??1?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA@XZ @ 0x18002E9F8 (--1-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall std::list<WCM_LISTENER_EVENT>::clear(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v1 = *(_QWORD **)a1;
  v3 = **(_QWORD ***)a1;
  *v1 = v1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v3 != *(_QWORD **)a1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      CZeroInitNew::operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *(_QWORD **)a1 );
  }
}

/*
 * XREFs of ??1?$queue@UForegroundSwitchData@Discover@PenWorkspace@@V?$deque@UForegroundSwitchData@Discover@PenWorkspace@@V?$allocator@UForegroundSwitchData@Discover@PenWorkspace@@@std@@@std@@@std@@QEAA@XZ @ 0x18045335C
 * Callers:
 *     _PenWorkspace::Discover::RecentAppsCache::RecentAppsCache_::_1_::dtor$15 @ 0x1801F7348 (_PenWorkspace--Discover--RecentAppsCache--RecentAppsCache_--_1_--dtor$15.c)
 *     _PenWorkspace::Discover::RecentAppsCache::RecentAppsCache_::_1_::dtor$3 @ 0x1801F7354 (_PenWorkspace--Discover--RecentAppsCache--RecentAppsCache_--_1_--dtor$3.c)
 *     _PenWorkspace::Discover::RecentAppsCache::_RecentAppsCache_::_1_::dtor$3 @ 0x180453586 (_PenWorkspace--Discover--RecentAppsCache--_RecentAppsCache_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall std::queue<PenWorkspace::Discover::ForegroundSwitchData>::~queue<PenWorkspace::Discover::ForegroundSwitchData,std::deque<PenWorkspace::Discover::ForegroundSwitchData>>(
        __int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rdi
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( !v2 )
      break;
    v3 = v2 - 1;
    *(_QWORD *)(a1 + 32) = v3;
    if ( !v3 )
      *(_QWORD *)(a1 + 24) = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 16);
  while ( v4 )
  {
    --v4;
    v5 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v4);
    if ( v5 )
      operator delete(v5);
  }
  v6 = *(void **)(a1 + 8);
  if ( v6 )
    operator delete(v6);
  v7 = *(void **)a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  operator delete(v7);
  *(_QWORD *)a1 = 0LL;
}

/*
 * XREFs of ??1CDataDeployment@@UEAA@XZ @ 0x18023F45C
 * Callers:
 *     ??_ECDataDeployment@@UEAAPEAXI@Z @ 0x18023F870 (--_ECDataDeployment@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z @ 0x180240014 (-SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z.c)
 *     ??1CUpdateSearcher@@QEAA@XZ @ 0x180247364 (--1CUpdateSearcher@@QEAA@XZ.c)
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x180247EFC (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@IUTilesToMigrateComparator@@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@std@@@std@@@2@0@Z @ 0x180284BF4 (-erase@-$_Tree@V-$_Tmap_traits@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDataDeployment::~CDataDeployment(CDataDeployment *this)
{
  void *v2; // rbx
  __int64 v3; // rcx
  CDataDeployment *v4; // [rsp+40h] [rbp+8h] BYREF
  char *v5; // [rsp+48h] [rbp+10h]

  v4 = this;
  *(_QWORD *)this = &CDataDeployment::`vftable';
  CDataDeployment::SetCallback(this, 0LL, 0LL);
  v5 = (char *)this + 48;
  AcquireSRWLockExclusive((PSRWLOCK)this + 6);
  if ( *((_DWORD *)this + 10) == 1 )
  {
    *((_DWORD *)this + 10) = 0;
    CUpdateSearcher::StopSearch(*((CUpdateSearcher **)this + 8));
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 6);
  v2 = (void *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    CUpdateSearcher::~CUpdateSearcher(*((CUpdateSearcher **)this + 8));
    operator delete(v2);
  }
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  std::_Tree<std::_Tmap_traits<std::pair<std::wstring,std::wstring>,unsigned int,TilesToMigrateComparator,std::allocator<std::pair<std::pair<std::wstring,std::wstring> const,unsigned int>>,0>>::erase(
    (char *)this + 24,
    &v4,
    **((_QWORD **)this + 3),
    *((_QWORD *)this + 3),
    -2LL);
  operator delete(*((void **)this + 3));
}

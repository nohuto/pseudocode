/*
 * XREFs of ??1CDataDeployment@@UEAA@XZ @ 0x18029C5CC
 * Callers:
 *     ??_ECDataDeployment@@UEAAPEAXI@Z @ 0x18029CA40 (--_ECDataDeployment@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z @ 0x18029D1E8 (-SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z.c)
 *     ?_Delete@?$unique_ptr@VCUpdateSearcher@@U?$default_delete@VCUpdateSearcher@@@std@@@std@@AEAAXXZ @ 0x18029D608 (-_Delete@-$unique_ptr@VCUpdateSearcher@@U-$default_delete@VCUpdateSearcher@@@std@@@std@@AEAAXXZ.c)
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x1802A5818 (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@IUTilesToMigrateComparator@@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@std@@@std@@@2@0@Z @ 0x1802D8FAC (-erase@-$_Tree@V-$_Tmap_traits@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDataDeployment::~CDataDeployment(CDataDeployment *this)
{
  __int64 v2; // rcx
  CDataDeployment *v3; // [rsp+40h] [rbp+8h] BYREF
  char *v4; // [rsp+48h] [rbp+10h]

  v3 = this;
  *(_QWORD *)this = &CDataDeployment::`vftable';
  CDataDeployment::SetCallback(this, 0LL, 0LL);
  v4 = (char *)this + 48;
  AcquireSRWLockExclusive((PSRWLOCK)this + 6);
  if ( *((_DWORD *)this + 10) == 1 )
  {
    *((_DWORD *)this + 10) = 0;
    CUpdateSearcher::StopSearch(*((CUpdateSearcher **)this + 8));
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 6);
  std::unique_ptr<CUpdateSearcher>::_Delete((char *)this + 64);
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  std::_Tree<std::_Tmap_traits<std::pair<std::wstring,std::wstring>,unsigned int,TilesToMigrateComparator,std::allocator<std::pair<std::pair<std::wstring,std::wstring> const,unsigned int>>,0>>::erase(
    (char *)this + 24,
    &v3,
    **((_QWORD **)this + 3),
    *((_QWORD *)this + 3),
    -2LL);
  operator delete(*((void **)this + 3));
}

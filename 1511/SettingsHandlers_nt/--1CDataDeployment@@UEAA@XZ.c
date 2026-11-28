/*
 * XREFs of ??1CDataDeployment@@UEAA@XZ @ 0x1802294C0
 * Callers:
 *     ??_ECDataDeployment@@UEAAPEAXI@Z @ 0x180229940 (--_ECDataDeployment@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z @ 0x18022A0F0 (-SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z.c)
 *     ?_Delete@?$unique_ptr@VCUpdateSearcher@@U?$default_delete@VCUpdateSearcher@@@std@@@std@@AEAAXXZ @ 0x18022A5C4 (-_Delete@-$unique_ptr@VCUpdateSearcher@@U-$default_delete@VCUpdateSearcher@@@std@@@std@@AEAAXXZ.c)
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x180233800 (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@IUTilesToMigrateComparator@@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@@std@@@std@@@2@0@Z @ 0x18026CBFC (-erase@-$_Tree@V-$_Tmap_traits@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDataDeployment::~CDataDeployment(CDataDeployment *this)
{
  __int64 v2; // rsi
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
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 16LL))(*((_QWORD *)this + 7));
  std::_Tree<std::_Tmap_traits<std::pair<std::wstring,std::wstring>,unsigned int,TilesToMigrateComparator,std::allocator<std::pair<std::pair<std::wstring,std::wstring> const,unsigned int>>,0>>::erase(
    (char *)this + 24,
    &v3,
    **((_QWORD **)this + 3),
    *((_QWORD *)this + 3),
    -2LL);
  operator delete(*((void **)this + 3));
}

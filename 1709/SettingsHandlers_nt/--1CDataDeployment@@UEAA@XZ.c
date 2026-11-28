/*
 * XREFs of ??1CDataDeployment@@UEAA@XZ @ 0x1801FC494
 * Callers:
 *     ??_ECDataDeployment@@UEAAPEAXI@Z @ 0x1801FC8D0 (--_ECDataDeployment@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z @ 0x1801FCF84 (-SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@VCaseInsensitiveLessThan@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1801FD5FC (-erase@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??1CUpdateSearcher@@QEAA@XZ @ 0x18022B754 (--1CUpdateSearcher@@QEAA@XZ.c)
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x18022C074 (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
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
  std::_Tree<std::_Tmap_traits<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>,CaseInsensitiveLessThan,std::allocator<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>,0>>::erase(
    (char *)this + 24,
    &v4,
    **((_QWORD **)this + 3),
    *((_QWORD *)this + 3));
  operator delete(*((void **)this + 3));
}

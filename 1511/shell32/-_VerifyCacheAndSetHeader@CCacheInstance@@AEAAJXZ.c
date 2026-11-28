/*
 * XREFs of ?_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ @ 0x1800AD0E8
 * Callers:
 *     ?LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z @ 0x1800AD018 (-LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z.c)
 *     ?InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z @ 0x18015CB70 (-InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?HasLanguageChanged@AR_CACHE_HEADER@@QEBA_NPEBX@Z @ 0x1800A99F0 (-HasLanguageChanged@AR_CACHE_HEADER@@QEBA_NPEBX@Z.c)
 *     ?ValidateCache@CCacheInstance@@QEAAJ_N@Z @ 0x1800AD440 (-ValidateCache@CCacheInstance@@QEAAJ_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheInstance::_VerifyCacheAndSetHeader(CCacheInstance *this)
{
  __int64 v1; // rdi
  char **v2; // r14
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  AR_CACHE_HEADER *v7; // rcx
  char *v8; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 1);
  v2 = (char **)((char *)this + 16);
  *((_QWORD *)this + 4) = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 32LL))(v1, (char *)this + 16);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5FF,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v4,
      v10);
  if ( v5 >= 0 )
  {
    *((_QWORD *)this + 4) = *v2;
    v6 = CCacheInstance::ValidateCache(this, 1);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x604,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v6,
        v10);
    if ( v5 >= 0 )
    {
      v7 = (AR_CACHE_HEADER *)*((_QWORD *)this + 4);
      v8 = *v2;
      *((_DWORD *)this + 6) = *((_DWORD *)v7 + 3);
      *((_BYTE *)this + 28) = AR_CACHE_HEADER::HasLanguageChanged(v7, v8);
    }
    else
    {
      *((_QWORD *)this + 4) = 0LL;
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
    }
  }
  return (unsigned int)v5;
}

/*
 * XREFs of ?InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z @ 0x18015CB70
 * Callers:
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800A3A80 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 * Callees:
 *     ?_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ @ 0x1800AD0E8 (-_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheInstance::InitHeap(CCacheInstance *this, struct IMemoryMappedCache *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 || *((_QWORD *)this + 1) )
  {
    v4 = -2147467259;
    v6 = 1483LL;
    v5 = 2147500037LL;
    goto LABEL_6;
  }
  *((_QWORD *)this + 1) = a2;
  (*(void (__fastcall **)(struct IMemoryMappedCache *))(*(_QWORD *)a2 + 8LL))(a2);
  v3 = CCacheInstance::_VerifyCacheAndSetHeader(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 1488LL;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)v5,
      v8);
  }
  return v4;
}

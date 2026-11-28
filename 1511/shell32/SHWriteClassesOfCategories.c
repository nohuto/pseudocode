/*
 * XREFs of SHWriteClassesOfCategories @ 0x18003F710
 * Callers:
 *     <none>
 * Callees:
 *     ?Go@CComCatCacheTask@@QEAAJXZ @ 0x18003F818 (-Go@CComCatCacheTask@@QEAAJXZ.c)
 *     ?Initialize@CComCatCacheTask@@QEAAJKPEBU_GUID@@K0HPEAX@Z @ 0x18003F95C (-Initialize@CComCatCacheTask@@QEAAJKPEBU_GUID@@K0HPEAX@Z.c)
 *     ??0CComCatCacheTask@@QEAA@XZ @ 0x18003FA3C (--0CComCatCacheTask@@QEAA@XZ.c)
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x18003FAF0 (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHWriteClassesOfCategories(
        unsigned int a1,
        struct _GUID *a2,
        unsigned int a3,
        struct _GUID *a4,
        int a5,
        int a6,
        HANDLE hEvent)
{
  CComCatCacheTask *v11; // rax
  CComCatCacheTask *v12; // rdi
  int v13; // esi

  if ( a6 )
  {
    v13 = _WriteClassesOfCategories(a1, a2, a3, a4, a5);
    if ( hEvent )
      SetEvent(hEvent);
  }
  else
  {
    v11 = (CComCatCacheTask *)DirectUI::HAllocAndZero((DirectUI *)0x70, (unsigned __int64)a2);
    if ( v11 )
      v12 = CComCatCacheTask::CComCatCacheTask(v11);
    else
      v12 = 0LL;
    if ( v12 )
    {
      v13 = CComCatCacheTask::Initialize(v12, a1, a2, a3, a4, a5, hEvent);
      if ( v13 >= 0 )
        v13 = CComCatCacheTask::Go(v12);
      (*(void (__fastcall **)(CComCatCacheTask *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v13;
}

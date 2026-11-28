/*
 * XREFs of ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x180482DB4
 * Callers:
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x180482CC0 (-StartComplete@CMultiComplete@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z @ 0x180481F18 (-CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z.c)
 *     ?Start@CMCJob@@QEAAJXZ @ 0x180482C1C (-Start@CMCJob@@QEAAJXZ.c)
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x180482F48 (-Stop@CJobInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CMCJobManager::StartEnum(CMCJobManager *this, struct IClassFactory *a2)
{
  int v2; // esi
  CEnumJobInfo *v4; // rbx
  CMCJob *v5; // rbx
  CMCJob *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 19) )
  {
    v4 = (CMCJobManager *)((char *)this + 32);
    *((_DWORD *)this + 19) = 1;
    CJobInfo::Stop((CMCJobManager *)((char *)this + 32));
    v2 = CEnumJobInfo::CreateJob(v4, a2, &v7);
    if ( v2 >= 0 )
    {
      v5 = v7;
      v2 = CMCJob::Start(v7);
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v5 + 4) + 16LL))((__int64)v5 + 32);
    }
  }
  return (unsigned int)v2;
}

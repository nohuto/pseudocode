/*
 * XREFs of ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x1800F02F0
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x1800F0080 (-Initialize@CIconCache@@QEAAJXZ.c)
 * Callees:
 *     ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BE8D4 (-CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800BEBE8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::_SetLayerImageListCallback(CIconCache *this, const struct _GUID *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // rax
  void *v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  v4 = CLayerCallback_CreateInstance(this, a2, &v8);
  if ( v4 >= 0 )
  {
    v6 = Global_WindowsStorage_Untyped_rgshil(v3, v2, v5);
    v4 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)(v6 + 32) + 280LL))(*(_QWORD *)(v6 + 32), v8);
  }
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&v8);
  return (unsigned int)v4;
}

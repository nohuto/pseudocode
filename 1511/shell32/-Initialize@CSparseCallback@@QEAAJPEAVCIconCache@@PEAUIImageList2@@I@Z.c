/*
 * XREFs of ?Initialize@CSparseCallback@@QEAAJPEAVCIconCache@@PEAUIImageList2@@I@Z @ 0x1800BEF04
 * Callers:
 *     ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800BEB2C (-ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSparseCallback::Initialize(
        CSparseCallback *this,
        struct CIconCache *a2,
        struct IImageList2 *a3,
        int a4)
{
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h] BYREF

  *((_QWORD *)this + 3) = a2;
  *((_DWORD *)this + 8) = a4;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 18);
  result = ((__int64 (__fastcall *)(struct IImageList2 *, int *, int *))a3->lpVtbl->GetIconSize)(a3, &v6, &v7);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 9) = v6;
    *((_DWORD *)this + 10) = v7;
  }
  return result;
}

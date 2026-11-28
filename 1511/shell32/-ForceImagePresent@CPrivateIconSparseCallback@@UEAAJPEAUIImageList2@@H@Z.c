/*
 * XREFs of ?ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x18029D380
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     SHGetImageList @ 0x1800BE310 (SHGetImageList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDecorator@@@Z @ 0x18029EBB0 (-StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDec.c)
 */

__int64 __fastcall CPrivateIconSparseCallback::ForceImagePresent(
        CPrivateIconSparseCallback *this,
        struct IImageList2 *a2,
        unsigned int a3)
{
  HRESULT v5; // ebx
  int v6; // r8d
  int v7; // r9d
  void *ppvObj; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+4Ch] [rbp-2Ch] BYREF

  ppvObj = 0LL;
  v5 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(struct IImageList2 *, unsigned int *, unsigned int *))a2->lpVtbl->GetIconSize)(
           a2,
           &v10,
           &v11);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(ppvObj, v10, v11);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 296LL))(ppvObj, a3, 0LL);
        if ( v5 >= 0 )
          v5 = StretchFromImageListToImageList((struct IImageList *)ppvObj, a3, v6, v7, a2, a3, 0LL);
      }
    }
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&ppvObj);
  return (unsigned int)v5;
}

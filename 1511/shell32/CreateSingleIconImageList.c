/*
 * XREFs of CreateSingleIconImageList @ 0x18027D0F4
 * Callers:
 *     SHStampIcon @ 0x18027D2FC (SHStampIcon.c)
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180453440 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ImageList_CoCreateInstance @ 0x1800BE59C (ImageList_CoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateSingleIconImageList(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v6; // edi
  HRESULT v8; // ebx
  void *v9; // rax
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  v13 = -1;
  v6 = a2;
  v8 = ImageList_CoCreateInstance(&CLSID_ImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, int, __int64))(*(_QWORD *)ppv + 328LL))(
           ppv,
           v6,
           HIDWORD(a2),
           a3,
           1,
           1,
           a2);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64, int *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             0xFFFFFFFFLL,
             a1,
             &v13);
      if ( v8 >= 0 )
      {
        v9 = ppv;
        ppv = 0LL;
        *a4 = v9;
      }
    }
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&ppv);
  return (unsigned int)v8;
}

/*
 * XREFs of ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z @ 0x18000972C
 * Callers:
 *     ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x1800096F0 (-OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x18001E060 (-_HasSelection@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     ?_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z @ 0x180405848 (-_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewMetadataInner::_GetSelectedCount(CPreviewMetadataInner *this, unsigned int *a2)
{
  IUnknown *v2; // rcx
  HRESULT v4; // esi
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 26);
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(v2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 2147483649LL, &v7);
    if ( v4 >= 0 )
    {
      if ( v7 < 0 )
      {
        *a2 = -1;
        v4 = -2147024362;
      }
      else
      {
        *a2 = v7;
        v4 = 0;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}

/*
 * XREFs of ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x180003CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z @ 0x1800036C4 (-_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z.c)
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x1800039D0 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x180003A8C (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 *     ?_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ @ 0x180003B9C (-_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x18011C6CC (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::DoWork(CImagePrefetchWorkItem *this)
{
  const ITEMIDLIST *v2; // rdx
  int v3; // edi
  __int64 v4; // rcx
  int TargetILAndLoadSize; // esi
  int v6; // edx
  tagRECT v7; // xmm0
  int ShouldContinue; // eax
  int *v9; // r14
  tagRECT v11; // xmm0
  WCHAR pszPath[2]; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+34h] [rbp-3Ch]
  struct IShellFolder2 *ppv; // [rsp+38h] [rbp-38h] BYREF
  tagRECT v15; // [rsp+40h] [rbp-30h]
  tagRECT rc; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(this, &Shell32_ItemThumbnail_Prefetch_Start);
  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 8);
  v3 = 0;
  ppv = 0LL;
  TargetILAndLoadSize = SHBindToObject(0LL, v2, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&ppv);
  if ( TargetILAndLoadSize >= 0 )
  {
    v6 = *((_DWORD *)this + 31);
    rc = 0LL;
    if ( v6 > *((_DWORD *)this + 25) || *((_DWORD *)this + 32) > *((_DWORD *)this + 26) )
    {
      TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
                              this,
                              v6,
                              *((_DWORD *)this + 32),
                              (unsigned int *)pszPath,
                              (int *)this + 36,
                              0LL);
      if ( TargetILAndLoadSize >= 0 )
      {
        TargetILAndLoadSize = CImagePrefetchWorkItem::_PrefetchImages(
                                this,
                                1,
                                ppv,
                                *(unsigned int *)pszPath,
                                *((_DWORD *)this + 36));
        if ( TargetILAndLoadSize >= 0 )
        {
          TargetILAndLoadSize = CImagePrefetchWorkItem::_GetMaxImageDimensions(this, *(unsigned int *)pszPath, &rc);
          if ( TargetILAndLoadSize >= 0 )
          {
            v7 = rc;
            *(_QWORD *)((char *)this + 100) = *(_QWORD *)((char *)this + 124);
            *(tagRECT *)((char *)this + 108) = v7;
          }
        }
      }
    }
    else
    {
      v11 = *(tagRECT *)((char *)this + 108);
      TargetILAndLoadSize = 0;
      *((_DWORD *)this + 35) = 1;
      rc = v11;
    }
    ShouldContinue = CFrameWorkItem::_ShouldContinue(this);
    v4 = 2147500036LL;
    if ( !ShouldContinue )
      TargetILAndLoadSize = -2147467260;
    if ( TargetILAndLoadSize >= 0 )
    {
      *(_DWORD *)pszPath = *((_DWORD *)this + 31);
      v13 = *((_DWORD *)this + 32);
      v15 = rc;
      CalculateAspectRatio(pszPath);
      v9 = (int *)((char *)this + 148);
      TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
                              this,
                              v15.right - v15.left,
                              v15.bottom - v15.top,
                              (unsigned int *)pszPath,
                              (int *)this + 37,
                              (int *)this + 38);
      if ( TargetILAndLoadSize >= 0 )
      {
        if ( *v9 == *((_DWORD *)this + 36) )
        {
          *(_QWORD *)((char *)this + 140) = 1LL;
          CImagePrefetchWorkItem::_MoveBmpPtrsFromFirstToFinal(this);
        }
        else
        {
          TargetILAndLoadSize = CImagePrefetchWorkItem::_PrefetchImages(this, 0, ppv, *(unsigned int *)pszPath, *v9);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &Shell32_ItemThumbnail_Prefetch_Stop);
  LOBYTE(v3) = TargetILAndLoadSize >= 0;
  *((_DWORD *)this + 39) = v3;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return 0LL;
}

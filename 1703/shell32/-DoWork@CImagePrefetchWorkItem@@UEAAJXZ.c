/*
 * XREFs of ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x18028F680
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180010298 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     SHBindToObject @ 0x18004F6A0 (SHBindToObject.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z @ 0x180291078 (-_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1802913A4 (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 *     ?_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ @ 0x180291610 (-_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ.c)
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x180291988 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::DoWork(CImagePrefetchWorkItem *this)
{
  const ITEMIDLIST *v2; // rdx
  __int64 v3; // rcx
  HRESULT TargetILAndLoadSize; // edi
  int v5; // edx
  struct tagRECT v6; // xmm0
  struct tagRECT v7; // xmm0
  int ShouldContinue; // eax
  int *v9; // rsi
  WCHAR pszPath[2]; // [rsp+30h] [rbp-40h] BYREF
  int v12; // [rsp+34h] [rbp-3Ch]
  struct IShellFolder2 *ppv; // [rsp+38h] [rbp-38h] BYREF
  struct tagRECT v14; // [rsp+40h] [rbp-30h] BYREF
  struct tagRECT v15; // [rsp+50h] [rbp-20h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_ItemThumbnail_Prefetch_Start);
  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 8);
  ppv = 0LL;
  TargetILAndLoadSize = SHBindToObject(0LL, v2, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&ppv);
  if ( TargetILAndLoadSize >= 0 )
  {
    v5 = *((_DWORD *)this + 31);
    *(_QWORD *)&v14.left = 0LL;
    *(_QWORD *)&v14.right = 0LL;
    if ( v5 > *((_DWORD *)this + 25) || *((_DWORD *)this + 32) > *((_DWORD *)this + 26) )
    {
      TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
                              this,
                              v5,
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
          TargetILAndLoadSize = CImagePrefetchWorkItem::_GetMaxImageDimensions(this, *(unsigned int *)pszPath, &v14);
          if ( TargetILAndLoadSize >= 0 )
          {
            v7 = v14;
            *(_QWORD *)((char *)this + 100) = *(_QWORD *)((char *)this + 124);
            *(struct tagRECT *)((char *)this + 108) = v7;
          }
        }
      }
    }
    else
    {
      v6 = *(struct tagRECT *)((char *)this + 108);
      TargetILAndLoadSize = 0;
      *((_DWORD *)this + 35) = 1;
      v14 = v6;
    }
    ShouldContinue = CFrameWorkItem::_ShouldContinue(this);
    v3 = 2147500036LL;
    if ( !ShouldContinue )
      TargetILAndLoadSize = -2147467260;
    if ( TargetILAndLoadSize >= 0 )
    {
      *(_DWORD *)pszPath = *((_DWORD *)this + 31);
      v12 = *((_DWORD *)this + 32);
      v15 = v14;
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
          *((_DWORD *)this + 36) = 0;
          *((_DWORD *)this + 35) = 1;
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
    TemplateEventDescriptor(v3, &Shell32_ItemThumbnail_Prefetch_Stop);
  *((_DWORD *)this + 39) = TargetILAndLoadSize >= 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return 0LL;
}

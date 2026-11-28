/*
 * XREFs of ?ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z @ 0x18029D0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetDecorator@CTLTStore@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18029D680 (-GetDecorator@CTLTStore@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z @ 0x18029E3FC (-ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z.c)
 *     ?StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDecorator@@@Z @ 0x18029EBB0 (-StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDec.c)
 */

__int64 __fastcall CComposeCallback::ForceImagePresent(
        CComposeCallback *this,
        struct IAggregateImageList *a2,
        unsigned int a3)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, struct IImageList **); // rdi
  int v7; // esi
  __int64 v8; // rdi
  bool v9; // r15
  __int64 v10; // rax
  const struct _GUID *v11; // r8
  int v12; // r9d
  struct IImageListImageDecorator *v13; // rax
  void *v15; // [rsp+40h] [rbp-29h] BYREF
  BOOL v16; // [rsp+48h] [rbp-21h] BYREF
  BOOL v17[2]; // [rsp+50h] [rbp-19h] BYREF
  struct IImageList *v18; // [rsp+58h] [rbp-11h] BYREF
  unsigned int v19; // [rsp+60h] [rbp-9h] BYREF
  int v20; // [rsp+64h] [rbp-5h] BYREF
  int v21; // [rsp+68h] [rbp-1h] BYREF
  int v22; // [rsp+6Ch] [rbp+3h] BYREF
  int v23; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v24[4]; // [rsp+74h] [rbp+Bh] BYREF
  _BYTE v25[8]; // [rsp+78h] [rbp+Fh] BYREF

  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IImageList **))*((_QWORD *)this + 3);
  v18 = 0LL;
  v7 = (**v3)(v3, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v18);
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, __int64))v18->lpVtbl[1].SetOverlayImage)(v18, a3, 1LL);
    if ( v7 >= 0 )
    {
      v8 = *((_QWORD *)this + 3);
      v16 = -1;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *, BOOL *))(*(_QWORD *)v8 + 56LL))(
             v8,
             a3,
             &v19,
             &v16);
      if ( v7 >= 0 )
      {
        v9 = v19 == 0;
        v7 = ReplaceAggregatedAndResizeIfRequired(a2, v19 == 0, a3, v19, v16);
        if ( v7 >= 0 )
        {
          v10 = *(_QWORD *)a2;
          *(_QWORD *)v17 = 0LL;
          v7 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, GUID *, BOOL *))(v10 + 32))(
                 a2,
                 v19,
                 &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                 v17);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(_QWORD, BOOL, __int64))(**(_QWORD **)v17 + 296LL))(*(_QWORD *)v17, v16, 1LL);
            if ( v7 == -2147483638 )
            {
              v7 = ((__int64 (__fastcall *)(struct IImageList *, int *, int *))v18->lpVtbl->GetIconSize)(
                     v18,
                     &v22,
                     &v23);
              if ( v7 >= 0 )
              {
                v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**(_QWORD **)v17 + 128LL))(
                       *(_QWORD *)v17,
                       v25,
                       v24);
                if ( v7 >= 0 )
                {
                  if ( ((int (__fastcall *)(struct IImageList *, _QWORD, _QWORD, int *, int *))v18->lpVtbl[1].AddRef)(
                         v18,
                         a3,
                         0LL,
                         &v21,
                         &v20) < 0 )
                  {
                    v21 = v22;
                    v20 = v23;
                  }
                  v13 = 0LL;
                  v15 = 0LL;
                  if ( !v9 )
                  {
                    CTLTStore::GetDecorator(*((CTLTStore **)this + 2), a3, v11, &v15);
                    v13 = (struct IImageListImageDecorator *)v15;
                  }
                  v7 = StretchFromImageListToImageList(v18, a3, (int)v11, v12, *(struct IImageList2 **)v17, v16, v13);
                  SafeRelease<IUpdatableItemSet>((__int64 *)&v15);
                  if ( v7 >= 0 )
                    (*(void (__fastcall **)(_QWORD, BOOL, __int64))(**(_QWORD **)v17 + 296LL))(*(_QWORD *)v17, v16, 1LL);
                }
              }
            }
          }
          ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v17);
        }
      }
    }
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v18);
  return (unsigned int)v7;
}

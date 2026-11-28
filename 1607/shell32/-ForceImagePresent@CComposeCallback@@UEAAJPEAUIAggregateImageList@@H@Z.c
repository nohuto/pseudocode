/*
 * XREFs of ?ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z @ 0x180010F20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z @ 0x180007040 (-ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z.c)
 *     ?StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDecorator@@@Z @ 0x1800112AC (-StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDec.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetDecorator@CTLTStore@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180301964 (-GetDecorator@CTLTStore@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CComposeCallback::ForceImagePresent(
        CComposeCallback *this,
        struct IAggregateImageList *a2,
        unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  bool v8; // si
  __int64 v9; // rax
  const struct _GUID *v10; // r8
  int v11; // r9d
  struct IImageListImageDecorator *v12; // rax
  void *v14; // [rsp+40h] [rbp-19h] BYREF
  int v15; // [rsp+48h] [rbp-11h] BYREF
  struct IImageList2 *v16; // [rsp+50h] [rbp-9h] BYREF
  struct IImageList *v17; // [rsp+58h] [rbp-1h] BYREF
  unsigned int v18; // [rsp+60h] [rbp+7h] BYREF
  int v19; // [rsp+64h] [rbp+Bh] BYREF
  int v20; // [rsp+68h] [rbp+Fh] BYREF
  int v21; // [rsp+6Ch] [rbp+13h] BYREF
  int v22; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v23[4]; // [rsp+74h] [rbp+1Bh] BYREF
  _BYTE v24[8]; // [rsp+78h] [rbp+1Fh] BYREF

  v17 = 0LL;
  v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IImageList **))this + 3))(
         *((_QWORD *)this + 3),
         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
         &v17);
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, __int64))v17->lpVtbl[1].SetOverlayImage)(v17, a3, 1LL);
    if ( v6 >= 0 )
    {
      v7 = *((_QWORD *)this + 3);
      v15 = -1;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *, int *))(*(_QWORD *)v7 + 56LL))(
             v7,
             a3,
             &v18,
             &v15);
      if ( v6 >= 0 )
      {
        v8 = v18 == 0;
        v6 = ReplaceAggregatedAndResizeIfRequired(a2, v18 == 0, a3, v18, v15);
        if ( v6 >= 0 )
        {
          v9 = *(_QWORD *)a2;
          v16 = 0LL;
          v6 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, GUID *, struct IImageList2 **))(v9 + 32))(
                 a2,
                 v18,
                 &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                 &v16);
          if ( v6 >= 0 )
          {
            v6 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, __int64))v16->lpVtbl->ForceImagePresent)(
                   v16,
                   (unsigned int)v15,
                   1LL);
            if ( v6 == -2147483638 )
            {
              v6 = ((__int64 (__fastcall *)(struct IImageList *, int *, int *))v17->lpVtbl->GetIconSize)(
                     v17,
                     &v19,
                     &v21);
              if ( v6 >= 0 )
              {
                v6 = ((__int64 (__fastcall *)(struct IImageList2 *, _BYTE *, _BYTE *))v16->lpVtbl->GetIconSize)(
                       v16,
                       v24,
                       v23);
                if ( v6 >= 0 )
                {
                  if ( ((int (__fastcall *)(struct IImageList *, _QWORD, _QWORD, int *, int *))v17->lpVtbl[1].AddRef)(
                         v17,
                         a3,
                         0LL,
                         &v20,
                         &v22) < 0 )
                  {
                    v20 = v19;
                    v22 = v21;
                  }
                  v12 = 0LL;
                  v14 = 0LL;
                  if ( !v8 )
                  {
                    CTLTStore::GetDecorator(*((CTLTStore **)this + 2), a3, v10, &v14);
                    v12 = (struct IImageListImageDecorator *)v14;
                  }
                  v6 = StretchFromImageListToImageList(v17, a3, (int)v10, v11, v16, v15, v12);
                  SafeRelease<IUpdatableItemSet>(&v14);
                  if ( v6 >= 0 )
                    ((void (__fastcall *)(struct IImageList2 *, _QWORD, __int64))v16->lpVtbl->ForceImagePresent)(
                      v16,
                      (unsigned int)v15,
                      1LL);
                }
              }
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v16);
        }
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v17);
  return (unsigned int)v6;
}

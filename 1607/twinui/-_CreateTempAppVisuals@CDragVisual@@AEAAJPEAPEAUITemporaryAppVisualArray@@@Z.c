/*
 * XREFs of ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x18055EFC8
 * Callers:
 *     ?GetSimpleTempAppVisualArray@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x18055D3A0 (-GetSimpleTempAppVisualArray@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 *     ?PrepareForExitAnimation@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x18055DC10 (-PrepareForExitAnimation@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CTempAppVisualArray@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1805590DC (-CreateInstance@CTempAppVisualArray@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z @ 0x18055D4F0 (-GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z.c)
 *     ?MapRelativeRect@@YA?AUCRect@Geometry@@AEBU12@00@Z @ 0x18055D890 (-MapRelativeRect@@YA-AUCRect@Geometry@@AEBU12@00@Z.c)
 *     ?CSimpleTempAppVisual_CreateAndAddToArray@@YAJPEAUITemporaryAppVisual@@PEAUITemporaryAppVisualArray@@@Z @ 0x1805B2850 (-CSimpleTempAppVisual_CreateAndAddToArray@@YAJPEAUITemporaryAppVisual@@PEAUITemporaryAppVisualAr.c)
 *     ?CSimpleTempAppVisual_CreateInstance@@YAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@2PEAUIApplicationView@@PEAPEAUITemporaryAppVisual@@@Z @ 0x1805B28F4 (-CSimpleTempAppVisual_CreateInstance@@YAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHW.c)
 */

__int64 __fastcall CDragVisual::_CreateTempAppVisuals(CDragVisual *this, struct ITemporaryAppVisualArray **a2)
{
  int SingleViewFromLayout; // edi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  struct ITemporaryAppVisualArray *v9; // rcx
  int v11; // eax
  HWND v12; // rcx
  int v13; // ebx
  struct IApplicationView **v14; // r8
  struct IApplicationView *v15; // rbx
  const struct tagRECT *v16; // rax
  int v17; // eax
  struct ITemporaryAppVisual *v18; // rbx
  int v19; // [rsp+40h] [rbp-19h] BYREF
  struct ITemporaryAppVisualArray *v20; // [rsp+48h] [rbp-11h] BYREF
  struct IApplicationView *v21; // [rsp+50h] [rbp-9h] BYREF
  __int64 v22; // [rsp+58h] [rbp-1h] BYREF
  struct ITemporaryAppVisual *v23; // [rsp+60h] [rbp+7h] BYREF
  int v24[4]; // [rsp+68h] [rbp+Fh] BYREF
  tagPOINT Points[2]; // [rsp+78h] [rbp+1Fh] BYREF

  *a2 = 0LL;
  v20 = 0LL;
  SingleViewFromLayout = CTempAppVisualArray::CreateInstance(&GUID_c8b22b16_aa16_4dc8_8a95_5affc3bc78bd, &v20);
  if ( SingleViewFromLayout < 0 )
    goto LABEL_13;
  v5 = *((_DWORD *)this + 35);
  if ( !v5 )
    goto LABEL_10;
  v6 = v5 - 2;
  if ( !v6 )
  {
    v19 = 4;
    goto LABEL_11;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 2 )
      {
LABEL_12:
        SingleViewFromLayout = -2147467259;
LABEL_13:
        v9 = v20;
        goto LABEL_14;
      }
      v19 = 8;
    }
    else
    {
      v19 = 6;
    }
  }
  else
  {
LABEL_10:
    v19 = 2;
  }
LABEL_11:
  if ( !*((_QWORD *)this + 12) )
    goto LABEL_12;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v11 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 12))(
          *((_QWORD *)this + 12),
          &GUID_158961e1_3ff3_405f_a4f9_b7777b784533,
          &v22);
  v12 = (HWND)*((_QWORD *)this + 18);
  v13 = v11;
  *(_OWORD *)&Points[0].x = *(_OWORD *)((char *)this + 232);
  MapWindowPoints(v12, 0LL, Points, 2u);
  if ( v13 < 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v21);
    SingleViewFromLayout = AppLayoutHelpers::GetSingleViewFromLayout(
                             *((AppLayoutHelpers **)this + 10),
                             (struct IAppLayout *)&v21,
                             v14);
    if ( SingleViewFromLayout >= 0 )
    {
      v23 = 0LL;
      v15 = v21;
      v16 = (const struct tagRECT *)MapRelativeRect(
                                      v24,
                                      (int *)this + 54,
                                      (CDragVisual *)((char *)this + 216),
                                      (int *)Points);
      v17 = CSimpleTempAppVisual_CreateInstance(
              v16,
              (const struct tagRECT *)Points,
              (const enum TEMPORARY_APP_VISUAL_TYPE *)&v19,
              (HWND *)this + 19,
              (HWND *)this + 18,
              v15,
              &v23);
      v18 = v23;
      SingleViewFromLayout = v17;
      if ( v17 >= 0 )
        SingleViewFromLayout = (*(__int64 (__fastcall **)(struct ITemporaryAppVisualArray *, struct ITemporaryAppVisual *))(*(_QWORD *)v20 + 40LL))(
                                 v20,
                                 v23);
      if ( v18 )
        (*(void (__fastcall **)(struct ITemporaryAppVisual *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v21);
  }
  else
  {
    SingleViewFromLayout = (*(__int64 (__fastcall **)(__int64, int *, char *, tagPOINT *, struct ITemporaryAppVisualArray *))(*(_QWORD *)v22 + 24LL))(
                             v22,
                             &v19,
                             (char *)this + 144,
                             Points,
                             v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( SingleViewFromLayout < 0 )
    goto LABEL_13;
  SingleViewFromLayout = CSimpleTempAppVisual_CreateAndAddToArray((CDragVisual *)((char *)this + 24), v20);
  if ( SingleViewFromLayout < 0 )
    goto LABEL_13;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v20);
  v9 = v20;
  SingleViewFromLayout = 0;
  *a2 = v20;
LABEL_14:
  if ( v9 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(struct ITemporaryAppVisualArray *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)SingleViewFromLayout;
}

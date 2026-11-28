/*
 * XREFs of ?RuntimeClassInitialize@MultitaskingViewDragVisual@@QEAAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1AEBUCSize@Geometry@@N@Z @ 0x18043CDA8
 * Callers:
 *     ??$MakeAndInitialize@VMultitaskingViewDragVisual@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@AEAPEAU3@AEBUCSize@Geometry@@AEAN@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewDragVisual@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@2AEBUCSize@Geometry@@AEAN@Z @ 0x18043C968 (--$MakeAndInitialize@VMultitaskingViewDragVisual@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMul.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180065C20 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18014083C (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewElement@@@Z @ 0x18014173C (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewElement@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewDragVisual::RuntimeClassInitialize(
        MultitaskingViewDragVisual *this,
        struct ISwitchThumbnailFactory *a2,
        struct IMultitaskingViewElement *a3,
        struct IMultitaskingViewElement *a4,
        const struct Geometry::CSize *a5,
        double a6)
{
  bool v10; // bl
  unsigned int v11; // ebx
  _QWORD *v12; // rax
  int v13; // eax
  _DWORD *v14; // rax
  int v15; // edx
  int v16; // r8d
  int v17; // ecx
  int v18; // r9d
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rbx
  int v22; // eax
  __int128 v24; // [rsp+30h] [rbp-50h] BYREF
  __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  int v26[2]; // [rsp+48h] [rbp-38h] BYREF
  int v27[2]; // [rsp+50h] [rbp-30h] BYREF
  int v28; // [rsp+58h] [rbp-28h] BYREF
  int v29; // [rsp+5Ch] [rbp-24h]
  int v30; // [rsp+60h] [rbp-20h]
  int v31; // [rsp+64h] [rbp-1Ch]
  __int64 v32; // [rsp+68h] [rbp-18h] BYREF
  int v33; // [rsp+70h] [rbp-10h]
  int v34; // [rsp+74h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v10 = *(_QWORD *)(*(__int64 (__fastcall **)(struct IMultitaskingViewElement *, __int128 *))(*(_QWORD *)a3 + 40LL))(
                     a3,
                     &v24) == 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  if ( !v10 )
  {
    *(_QWORD *)v26 = 0LL;
    *(_QWORD *)&v24 = 0x100000001LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
    v12 = (_QWORD *)(*(__int64 (__fastcall **)(struct IMultitaskingViewElement *, __int64 *))(*(_QWORD *)a3 + 40LL))(
                      a3,
                      &v32);
    v11 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailFactory *, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)a2 + 112LL))(
            a2,
            *v12,
            v24,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    if ( (v11 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
        (const char *)v11);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
      return v11;
    }
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v13 = (**(__int64 (__fastcall ***)(struct IMultitaskingViewElement *, GUID *, __int64 *))a4)(
            a4,
            &GUID_f8242c35_7f82_4b56_b5c8_37345206289d,
            &v25);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
        (const char *)(unsigned int)v13);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      goto LABEL_18;
    }
    v14 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 32LL))(v25, &v32);
    v15 = -*(_DWORD *)a5;
    v16 = -*((_DWORD *)a5 + 1);
    v17 = v14[3] - v14[1] - *((_DWORD *)a5 + 1);
    v18 = v14[2] - *v14;
    HIDWORD(v24) = 0;
    v31 = v17;
    *(_QWORD *)((char *)&v24 + 4) = (unsigned int)(v17 - v16);
    v28 = v15;
    v30 = v15 + v18;
    LODWORD(v24) = v18;
    v29 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24 + 1);
    v19 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailFactory *, _QWORD, _QWORD, GUID *, char *))(*(_QWORD *)a2 + 112LL))(
            a2,
            *(_QWORD *)v26,
            v24,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (char *)&v24 + 8);
    v11 = v19;
    if ( v19 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD, _QWORD))(**((_QWORD **)&v24 + 1) + 24LL))(
              *((_QWORD *)&v24 + 1),
              &v28,
              0LL,
              0LL);
      v11 = v19;
      if ( v19 >= 0 )
      {
        *(_QWORD *)v27 = 0LL;
        v21 = v25;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)v27);
        v32 = 0LL;
        v33 = v30 - v28;
        v34 = v31 - v29;
        v22 = (*(__int64 (__fastcall **)(__int64, struct ISwitchThumbnailFactory *, _QWORD, __int64 *, int *))(*(_QWORD *)v21 + 24LL))(
                v21,
                a2,
                *((_QWORD *)&v24 + 1),
                &v32,
                v27);
        v11 = v22;
        if ( v22 >= 0 )
        {
          *((_QWORD *)this + 6) = *(_QWORD *)a5;
          Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=((__int64 *)this + 3, (__int64 *)v26);
          Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=((__int64 *)this + 4, (__int64 *)&v24 + 1);
          LODWORD(v24) = v30 - v28;
          DWORD1(v24) = v31 - v29;
          *((_QWORD *)this + 7) = v24;
          Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 5, (__int64 *)v27);
          *((double *)this + 10) = a6;
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=((__int64 *)this + 2, (__int64)a4);
          v11 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x49,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
            (const char *)(unsigned int)v22);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)v27);
        goto LABEL_16;
      }
      v20 = 69LL;
    }
    else
    {
      v20 = 68LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
      (const char *)(unsigned int)v19);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24 + 1);
    goto LABEL_17;
  }
  v11 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x37,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
    (const char *)0x8007139FLL);
  return v11;
}

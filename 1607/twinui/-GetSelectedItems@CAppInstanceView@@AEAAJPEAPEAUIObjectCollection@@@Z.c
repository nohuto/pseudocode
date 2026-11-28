/*
 * XREFs of ?GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x180465AE0
 * Callers:
 *     ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804655C0 (-GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180467B00 (-Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::GetSelectedItems(IUnknown **this, struct IObjectCollection **a2)
{
  HRESULT Service; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  IUnknown *v9; // rdi
  HRESULT v10; // eax
  __int64 v11; // rdx
  HRESULT v12; // eax
  void *v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  unsigned __int64 v16; // rsi
  __int64 v17; // r14
  struct IObjectCollection *v18; // rax
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int v22; // [rsp+80h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+48h] BYREF
  __int64 v24; // [rsp+90h] [rbp+50h] BYREF
  void *v25; // [rsp+98h] [rbp+58h] BYREF

  ppvOut[1] = (void *)-2LL;
  *a2 = 0LL;
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  Service = IUnknown_QueryService(this[3], &IID_IPickerInternal, &GUID_75498f52_dbd6_430b_9062_14ac08383aa9, ppvOut);
  v5 = Service;
  if ( Service >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], &v22);
    v5 = v8;
    if ( v8 < 0 )
    {
      v6 = (unsigned int)v8;
      v7 = 522LL;
      goto LABEL_8;
    }
    v9 = this[21];
    if ( !v9 && v22 != 1 )
    {
      v5 = -2147023728;
      v6 = 2147943568LL;
      v7 = 527LL;
      goto LABEL_8;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
    v10 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 3u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 531LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_30;
    }
    if ( v22 != 1 || v9 )
    {
      v16 = 0LL;
      if ( v9 )
      {
        v17 = 0LL;
        while ( 1 )
        {
          v10 = (*(__int64 (__fastcall **)(LPVOID, IUnknown_vtbl *))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  this[20][v17 + 3].__vftable);
          v5 = v10;
          if ( v10 < 0 )
            break;
          ++v16;
          v17 += 4LL;
          if ( v16 >= (unsigned __int64)v9 )
            goto LABEL_29;
        }
        v11 = 551LL;
        goto LABEL_28;
      }
    }
    else
    {
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v12 = IUnknown_QueryService(this[3], &IID_IFilePickerInternal, &GUID_c13b3d3a_10d6_43f5_98db_b7ddd987b33d, &v25);
      v5 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x219,
          (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)(unsigned int)v12);
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
LABEL_30:
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
        goto LABEL_31;
      }
      v24 = 0LL;
      v13 = v25;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
      v14 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v13 + 184LL))(v13, &v24);
      v5 = v14;
      if ( v14 < 0 )
      {
        v15 = 540LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
        goto LABEL_20;
      }
      v14 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v24);
      v5 = v14;
      if ( v14 < 0 )
      {
        v15 = 542LL;
        goto LABEL_19;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    }
LABEL_29:
    v18 = (struct IObjectCollection *)ppv;
    ppv = 0LL;
    *a2 = v18;
    v5 = 0;
    goto LABEL_30;
  }
  v6 = (unsigned int)Service;
  v7 = 519LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)v6);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  return v5;
}

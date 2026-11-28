/*
 * XREFs of ?_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1800502D0
 * Callers:
 *     ?SaveHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@@Z @ 0x180050200 (-SaveHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B5080 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B99D0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ILSaveToStream @ 0x1801935D0 (ILSaveToStream.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefViewPersistHistory::_SaveToPropertyBag(CDefViewPersistHistory *this, struct IPropertyBag *a2)
{
  CDefView *v2; // r9
  CDefView *v4; // rcx
  int (*v5)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  int (*v7)(CDefView *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v8; // eax
  int v9; // eax
  void *v10; // rcx
  IStream *v11; // rbx
  const ITEMIDLIST *v12; // rax
  void *v13; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+38h] [rbp-38h] BYREF
  CDefView *v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  void *v17; // [rsp+50h] [rbp-20h] BYREF
  ULARGE_INTEGER pui; // [rsp+58h] [rbp-18h] BYREF

  v2 = (CDefView *)*((_QWORD *)this + 2);
  v4 = 0LL;
  v15 = 0LL;
  if ( v2 )
  {
    v5 = **(int (***)(CDefView *__hidden, const struct _GUID *, void **))v2;
    if ( v5 == CDefView::QueryInterface )
      Interface = CDefView::QueryInterface(v2, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v15);
    else
      Interface = ((__int64 (__fastcall *)(CDefView *, GUID *, CDefView **))v5)(
                    v2,
                    &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                    &v15);
    v4 = v15;
  }
  else
  {
    Interface = -2147467259;
  }
  if ( Interface >= 0 )
  {
    v13 = 0LL;
    v7 = *(int (**)(CDefView *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v4 + 64LL);
    if ( v7 == CDefView::Items )
      v8 = CDefView::Items(v4, 1u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v13);
    else
      v8 = ((__int64 (__fastcall *)(CDefView *, __int64, GUID *, void **))v7)(
             v4,
             1LL,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &v13);
    if ( v8 >= 0 )
    {
      v17 = 0LL;
      v9 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v13)(
             v13,
             &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
             &v17);
      v10 = v17;
      if ( v9 < 0 )
        v10 = v13;
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v10 + 24LL))(v10, &v14) >= 0 && v14 == 1 )
      {
        v11 = SHCreateMemStream(0LL, 0);
        if ( v11 )
        {
          v16 = 0LL;
          if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL))(
                 v13,
                 0LL,
                 &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                 &v16) >= 0 )
          {
            v12 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
            if ( ILSaveToStream(v11, v12) >= 0 )
            {
              IStream_Reset(v11);
              if ( IStream_Size(v11, &pui) >= 0 )
              {
                if ( pui.QuadPart )
                  PSPropertyBag_WriteStream(a2, L"Selection", v11);
              }
            }
          }
          ((void (__fastcall *)(IStream *))v11->lpVtbl->Release)(v11);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
        }
      }
      if ( v17 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&v13);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
}

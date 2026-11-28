/*
 * XREFs of ?_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1800D4810
 * Callers:
 *     ?SaveHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@@Z @ 0x1800D4720 (-SaveHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ILSaveToStream @ 0x180010330 (ILSaveToStream.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CDefViewPersistHistory::_SaveToPropertyBag(CDefViewPersistHistory *this, struct IPropertyBag *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v3; // rbx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rbx
  IStream *v8; // rsi
  const ITEMIDLIST *v9; // rax
  int v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  ULARGE_INTEGER pui; // [rsp+48h] [rbp-18h] BYREF

  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  v3 = 0LL;
  v13 = 0LL;
  if ( v2 )
  {
    v5 = (**v2)(v2, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v13);
    v3 = v13;
  }
  else
  {
    v5 = -2147467259;
  }
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v3 + 64LL))(
           v3,
           1LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v11) >= 0 )
    {
      v14 = 0LL;
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v11)(
             v11,
             &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
             &v14);
      v7 = v14;
      if ( v6 < 0 )
        v7 = v11;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v10) >= 0 && v10 == 1 )
      {
        v8 = SHCreateMemStream(0LL, 0);
        if ( v8 )
        {
          v12 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                 v11,
                 0LL,
                 &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                 &v12) >= 0 )
          {
            v9 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
            if ( ILSaveToStream(v8, v9) >= 0 )
            {
              IStream_Reset(v8);
              if ( IStream_Size(v8, &pui) >= 0 )
              {
                if ( pui.QuadPart )
                  PSPropertyBag_WriteStream(a2, L"Selection", v8);
              }
            }
          }
          ((void (__fastcall *)(IStream *))v8->lpVtbl->Release)(v8);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
        }
      }
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v11);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
}

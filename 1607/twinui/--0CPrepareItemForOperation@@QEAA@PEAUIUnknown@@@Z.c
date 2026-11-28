/*
 * XREFs of ??0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z @ 0x1802CA7BC
 * Callers:
 *     ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x1802D9620 (-_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Stor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1802CABA0 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
CPrepareItemForOperation *__fastcall CPrepareItemForOperation::CPrepareItemForOperation(
        CPrepareItemForOperation *this,
        struct IUnknown *a2)
{
  __int64 *v4; // r14
  int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rbx
  struct IBindCtx *v8; // rdx
  __int64 v9; // rbx
  LPBC v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp+38h] BYREF
  LPBC ppbc; // [rsp+90h] [rbp+40h] BYREF
  __int64 v16; // [rsp+98h] [rbp+48h] BYREF

  v13[1] = -2LL;
  v4 = (__int64 *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  v5 = 0;
  v14 = 0LL;
  v13[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD))a2->QueryInterface)(
         a2,
         &GUID_2a3c71ec_1ede_449c_898d_ec71de350ed7,
         &v14) >= 0 )
  {
    v6 = (__int64)v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, v13) >= 0 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v5 = (**v14)(v14, &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066, &v12);
      if ( v5 >= 0 )
      {
        v16 = 0LL;
        v7 = v12;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
        v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
               v7,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v16);
        if ( v5 >= 0 )
        {
          wil::ShellBindContextHelper::ShellBindContextHelper(&ppbc, v8);
          if ( ppbc )
          {
            v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc->RegisterObjectParam)(
                   ppbc,
                   L"StreamedFileDataRequestSync",
                   v13[0]);
            if ( v5 >= 0 )
            {
              v9 = v16;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
              (*(void (__fastcall **)(__int64, LPBC, const GUID *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
                v9,
                ppbc,
                &BHID_Storage,
                &GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
                v4);
            }
          }
          else
          {
            v5 = -2147024882;
          }
          v10 = ppbc;
          if ( ppbc )
          {
            ppbc = 0LL;
            ((void (__fastcall *)(LPBC))v10->Release)(v10);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
  }
  *(_DWORD *)this = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return this;
}

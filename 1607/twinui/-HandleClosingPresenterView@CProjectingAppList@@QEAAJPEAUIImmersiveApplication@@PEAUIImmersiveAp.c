/*
 * XREFs of ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x1804A9CA0
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x1804A9F90 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x180164ADC (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180164B68 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18031C610 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804A8030 (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x1804A8A44 (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectingAppList::HandleClosingPresenterView(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplicationArrayService *a3,
        struct IImmersiveApplication **a4)
{
  CImmersiveAppFinderByAppId *v7; // rax
  __int64 v8; // r8
  int v9; // edi
  __int64 v10; // rbx
  char v11; // r14
  char v12; // si
  unsigned int v13; // r15d
  CEnumerableObjectCollection *v14; // rbx
  struct IUnknown *v15; // rax
  wil::TraceLoggingProvider *v16; // rax
  ProjectionManagerTelemetry *v17; // rax
  struct IUnknown *v19; // [rsp+30h] [rbp-50h] BYREF
  struct IUnknown *v20; // [rsp+38h] [rbp-48h] BYREF
  CEnumerableObjectCollection *v21; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  RTL_SRWLOCK *v24; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-20h] BYREF
  __int64 v26; // [rsp+68h] [rbp-18h]
  __int64 v27; // [rsp+70h] [rbp-10h]
  __int64 v28; // [rsp+C0h] [rbp+40h] BYREF
  struct IImmersiveApplication **v29; // [rsp+D8h] [rbp+58h]

  v29 = a4;
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v24, this + 4);
  v28 = 0LL;
  v7 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)&v25, a2);
  v9 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
         (__int64 *)this,
         v7,
         v8,
         &v23);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  if ( v9 >= 0 )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this->Ptr + v23))(
           *((_QWORD *)this->Ptr + v23),
           &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
           &v22);
    if ( v9 >= 0 )
    {
      v19 = 0LL;
      v10 = v22;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      v9 = (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v10 + 96LL))(v10, &v19);
      if ( v9 >= 0 )
      {
        if ( (unsigned int)SHIsSameObject_14(v19, (struct IUnknown *)a2) )
          v9 = -2147467259;
        if ( v9 >= 0 )
        {
          v25 = 0LL;
          v11 = 0;
          v26 = 0LL;
          v12 = 0;
          v27 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
          v26 = -1LL;
          v27 = -1LL;
          if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v25) < 0 )
            goto LABEL_24;
          v21 = 0LL;
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v21);
          if ( (*(int (__fastcall **)(struct IImmersiveApplicationArrayService *, __int64, CEnumerableObjectCollection **))(*(_QWORD *)a3 + 40LL))(
                 a3,
                 v25,
                 &v21) >= 0
            && (*(int (__fastcall **)(CEnumerableObjectCollection *, __int64 *))(*(_QWORD *)v21 + 24LL))(v21, &v28) >= 0 )
          {
            v13 = 0;
            if ( (_DWORD)v28 )
            {
              while ( 1 )
              {
                v20 = 0LL;
                v14 = v21;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
                if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v14 + 32LL))(
                       v14,
                       v13,
                       &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                       &v20) < 0 )
                  goto LABEL_16;
                if ( !(unsigned int)SHIsSameObject_14(v20, v19) )
                  break;
                v11 = 1;
LABEL_17:
                if ( v12 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
                  goto LABEL_21;
                }
LABEL_18:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
                if ( ++v13 >= (unsigned int)v28 )
                  goto LABEL_21;
              }
              if ( !(unsigned int)SHIsSameObject_14(v20, (struct IUnknown *)a2) )
                v12 = 1;
LABEL_16:
              if ( !v11 )
                goto LABEL_18;
              goto LABEL_17;
            }
          }
LABEL_21:
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v21);
          if ( !v11 || v12 )
          {
LABEL_24:
            v9 = -2147467259;
            if ( !v11 )
            {
              CTSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>>::RemoveAt(
                this,
                v23);
              ((void (__fastcall *)(struct IUnknown *, __int64))v19->__vftable[11].AddRef)(v19, 3LL);
            }
          }
          else
          {
            v15 = v19;
            v19 = 0LL;
            *v29 = (struct IImmersiveApplication *)v15;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  v16 = ProjectionManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v16) )
  {
    v17 = ProjectionManagerTelemetry::Instance();
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v17,
      L"CProjectingAppList::HandleClosingPresenterView(0x%p) hr=0x%x",
      a2,
      (unsigned int)v9);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
  return (unsigned int)v9;
}

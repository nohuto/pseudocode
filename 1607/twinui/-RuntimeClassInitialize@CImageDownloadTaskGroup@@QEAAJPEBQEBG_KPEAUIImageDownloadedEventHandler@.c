/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x18031EBE8
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEBQEAVCImageDownloader@@@Z @ 0x18031D6B0 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownloader@@@Details@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotification@@@Z @ 0x180025074 (--4-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotific.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIQEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEBQEAVCImageDownloadTaskGroup@@@Z @ 0x18031D5EC (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIQEAVCImageDownloadTask.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@_N$0PPPPPPPO@V?$CTPolicyCoTaskMem@_N@@V?$CSimpleArrayStandardCompareHelper@_N@@V?$CSimpleArrayStandardMergeHelper@_N@@@@QEAAJ_K0@Z @ 0x18031F188 (-_EnsureCapacity@-$CTSimpleArray@_N$0PPPPPPPO@V-$CTPolicyCoTaskMem@_N@@V-$CSimpleArrayStandardCo.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::RuntimeClassInitialize(
        CImageDownloadTaskGroup *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        struct IImageDownloadedEventHandler *a4)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rdi
  char *v7; // r15
  __int64 v8; // r12
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  signed int v11; // ebx
  unsigned int v12; // eax
  __int64 v13; // r13
  const unsigned __int16 **v14; // r13
  __int64 v15; // r9
  int v16; // eax
  char *v17; // rax
  const unsigned __int16 *v18; // rdx
  void *v19; // r8
  int v20; // eax
  _QWORD *v21; // rcx
  HANDLE Event; // rax
  void *v23; // r13
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int64 i; // rsi
  CEnumerableObjectCollection *v28; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v29; // [rsp+30h] [rbp-51h] BYREF
  void *v30; // [rsp+38h] [rbp-49h] BYREF
  __int64 v31; // [rsp+40h] [rbp-41h] BYREF
  __int64 v32; // [rsp+48h] [rbp-39h]
  __int64 v33; // [rsp+50h] [rbp-31h]
  __int64 v34; // [rsp+58h] [rbp-29h]
  char *v35; // [rsp+60h] [rbp-21h] BYREF
  __int64 v36; // [rsp+68h] [rbp-19h]
  __int64 v37; // [rsp+70h] [rbp-11h]
  __int64 v38; // [rsp+78h] [rbp-9h]
  __int64 v39; // [rsp+80h] [rbp-1h] BYREF
  __int64 v40; // [rsp+88h] [rbp+7h]
  __int64 v41; // [rsp+90h] [rbp+Fh]
  struct IImageDownloadCallback *v42; // [rsp+98h] [rbp+17h] BYREF

  v30 = 0LL;
  v4 = 0LL;
  v37 = 0LL;
  v5 = 0LL;
  v38 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v30);
  v11 = CEnumerableObjectCollection::CreateInstance(v10, v9, &v30);
  v12 = 0;
  v29 = 0;
  if ( v11 >= 0 )
  {
    do
    {
      v13 = v12;
      if ( v12 >= a3 )
        break;
      v28 = 0LL;
      v42 = this;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      v14 = (const unsigned __int16 **)&a2[v13];
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup * const>(
              &v28,
              v14,
              &v29,
              &v42);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(void *, CEnumerableObjectCollection *))(*(_QWORD *)v30 + 40LL))(v30, v28);
        if ( v11 >= 0 )
        {
          v11 = 0;
          if ( v4 != v38
            || (v16 = CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool>>::_EnsureCapacity(
                        &v35,
                        v4 + 1),
                v4 = v36,
                v11 = v16,
                v7 = v35,
                v16 >= 0) )
          {
            v36 = ++v4;
            v17 = &v7[v4 - 1];
            if ( v17 )
              *v17 = 0;
          }
        }
      }
      if ( v11 >= 0 )
      {
        v18 = *v14;
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v39,
                (__int64)v18,
                0xFFFFFFFFFFFFFFFFuLL,
                v15);
        if ( v11 >= 0 )
        {
          if ( v5 != v34
            || (v20 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                        (__int64)&v31,
                        v5 + 1,
                        v19),
                v5 = v32,
                v8 = v31,
                v20 >= 0) )
          {
            v32 = ++v5;
            v21 = (_QWORD *)(v8 + 8 * (v5 - 1));
            if ( v21 )
              *v21 = v39;
            v39 = 0LL;
            v41 = 0LL;
            v40 = 0LL;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      v12 = ++v29;
    }
    while ( v11 >= 0 );
    if ( v11 >= 0 )
    {
      Event = CreateEventExW(0LL, 0LL, 1u, 0x100002u);
      *((_QWORD *)this + 6) = Event;
      v11 = Event ? 0 : ResultFromKnownLastError();
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::operator=((__int64 *)this + 18, (__int64)a4);
        v23 = v30;
        if ( *((void **)this + 5) != v30 )
        {
          v28 = (CEnumerableObjectCollection *)v30;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v28);
          v28 = (CEnumerableObjectCollection *)*((_QWORD *)this + 5);
          *((_QWORD *)this + 5) = v23;
          Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v28);
        }
        *((_QWORD *)this + 11) = v37;
        *((_QWORD *)this + 12) = v38;
        v24 = v33;
        *((_QWORD *)this + 9) = v7;
        v7 = 0LL;
        *((_QWORD *)this + 10) = v4;
        *((_QWORD *)this + 14) = v8;
        v8 = 0LL;
        v33 = 0LL;
        *((_QWORD *)this + 16) = v24;
        v25 = v34;
        *((_QWORD *)this + 15) = v5;
        v5 = 0LL;
        v34 = 0LL;
        *((_QWORD *)this + 17) = v25;
        v31 = 0LL;
        v32 = 0LL;
      }
    }
  }
  for ( i = 0LL; i < v5; ++i )
    CoTaskMemFree(*(LPVOID *)(v8 + 8 * i));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v31);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v31);
  if ( v7 )
    CoTaskMemFree(v7);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v30);
  return (unsigned int)v11;
}

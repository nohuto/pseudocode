/*
 * XREFs of ??1CQosRecorder@@EEAA@XZ @ 0x180460930
 * Callers:
 *     ??_GCQosRecorder@@EEAAPEAXI@Z @ 0x180460D40 (--_GCQosRecorder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18015E4C4 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$QueueTask@V_lambda_7bf29596f9645d0911dd60e2d8c4e05c_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_7bf29596f9645d0911dd60e2d8c4e05c_@@@Z @ 0x18046043C (--$QueueTask@V_lambda_7bf29596f9645d0911dd60e2d8c4e05c_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_7bf29596f9645d0911dd60e2d8c4e05c_::_lambda_7bf29596f9645d0911dd60e2d8c4e05c__0 @ 0x180460610 (_lambda_7bf29596f9645d0911dd60e2d8c4e05c_--_lambda_7bf29596f9645d0911dd60e2d8c4e05c__0.c)
 *     ??0?$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPlaceholderQosResult@@@@@@QEAA@$$QEAV0@@Z @ 0x1804606BC (--0-$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@UPlac.c)
 *     ??0?$CCoSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@@@QEAA@$$QEAV0@@Z @ 0x18046071C (--0-$CCoSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@VCPropVariant.c)
 *     _lambda_7bf29596f9645d0911dd60e2d8c4e05c_::__lambda_7bf29596f9645d0911dd60e2d8c4e05c_ @ 0x1804608EC (_lambda_7bf29596f9645d0911dd60e2d8c4e05c_--__lambda_7bf29596f9645d0911dd60e2d8c4e05c_.c)
 *     ?RemoveAll@?$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCPropVariant@@@@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@V?$CSimpleArrayStandardMergeHelper@VCPropVariant@@@@@@QEAAXXZ @ 0x1804612F8 (-RemoveAll@-$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCPropVariant@@@@V-$CS.c)
 */

void __fastcall CQosRecorder::~CQosRecorder(CQosRecorder *this)
{
  char *v1; // rsi
  char *v2; // r14
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v13[200]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v14[3]; // [rsp+128h] [rbp+20h] BYREF
  char v15; // [rsp+140h] [rbp+38h]
  __int64 v16[3]; // [rsp+148h] [rbp+40h] BYREF
  char v17; // [rsp+160h] [rbp+58h]
  _QWORD v18[4]; // [rsp+168h] [rbp+60h] BYREF
  char v19; // [rsp+188h] [rbp+80h]
  _QWORD v20[4]; // [rsp+190h] [rbp+88h] BYREF
  char v21; // [rsp+1B0h] [rbp+A8h]
  _QWORD v22[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v23; // [rsp+1D8h] [rbp+D0h]

  v1 = (char *)this + 40;
  v2 = (char *)this + 64;
  v17 = 0;
  v15 = 0;
  *(_QWORD *)this = &CQosRecorder::`vftable'{for `IQosRecorder'};
  *((_QWORD *)this + 1) = &CQosRecorder::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v4 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  v16[1] = v4;
  v5 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  v16[2] = v5;
  v6 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  v16[0] = v6;
  v14[1] = *((_QWORD *)this + 9);
  v14[2] = *((_QWORD *)this + 10);
  v14[0] = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  v12 = *((_QWORD *)this + 11);
  v11 = *((_QWORD *)this + 12);
  CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>::CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>(
    v20,
    (__int64 *)this + 13);
  v21 = 0;
  CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>::CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>(
    v18,
    (__int64 *)this + 17);
  v19 = 0;
  CCoSimpleArray<CPropVariant,4294967294,CSimpleArrayStandardCompareHelper<CPropVariant>>::CCoSimpleArray<CPropVariant,4294967294,CSimpleArrayStandardCompareHelper<CPropVariant>>(
    v22,
    (__int64 *)this + 26);
  v23 = 0;
  if ( v20[1] == v18[1] )
  {
    InitOnceExecuteOnce(
      &stru_1806C0B48,
      (PINIT_ONCE_FN)lambda_e8da659d30e2770f65fc07112a96c9f9_::_lambda_invoker_cdecl_,
      &dword_1806C0EB0,
      0LL);
    v7 = dword_1806C0EB0;
    v8 = lambda_7bf29596f9645d0911dd60e2d8c4e05c_::_lambda_7bf29596f9645d0911dd60e2d8c4e05c__0(
           (__int64)v13,
           v16,
           v14,
           &v12,
           &v11,
           (__int64)v20,
           (__int64)v18,
           (__int64)v22);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_7bf29596f9645d0911dd60e2d8c4e05c_>(v10, v9, v7, v8);
    lambda_7bf29596f9645d0911dd60e2d8c4e05c_::__lambda_7bf29596f9645d0911dd60e2d8c4e05c_((__int64)v13);
  }
  CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::RemoveAll(v22);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)v18);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::RemoveAll((char *)this + 208);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 136);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 104);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v1);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 3);
}

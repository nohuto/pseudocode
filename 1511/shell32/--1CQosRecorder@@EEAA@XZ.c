/*
 * XREFs of ??1CQosRecorder@@EEAA@XZ @ 0x180455BC8
 * Callers:
 *     ??_GCQosRecorder@@EEAAPEAXI@Z @ 0x180456000 (--_GCQosRecorder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180070824 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$QueueTask@V_lambda_8d3c893a000c5f7b2f5959f9956ff19d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_8d3c893a000c5f7b2f5959f9956ff19d_@@@Z @ 0x1804556AC (--$QueueTask@V_lambda_8d3c893a000c5f7b2f5959f9956ff19d_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     sub_18045588C @ 0x18045588C (sub_18045588C.c)
 *     ??0?$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPlaceholderQosResult@@@@@@QEAA@$$QEAV0@@Z @ 0x180455938 (--0-$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@UPlac.c)
 *     ??0?$CCoSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@@@QEAA@$$QEAV0@@Z @ 0x180455998 (--0-$CCoSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@VCPropVariant.c)
 *     sub_180455B84 @ 0x180455B84 (sub_180455B84.c)
 *     ?RemoveAll@?$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCPropVariant@@@@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@V?$CSimpleArrayStandardMergeHelper@VCPropVariant@@@@@@QEAAXXZ @ 0x180456588 (-RemoveAll@-$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCPropVariant@@@@V-$CS.c)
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
  __int64 v11; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v13[200]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v14[3]; // [rsp+120h] [rbp+18h] BYREF
  char v15; // [rsp+138h] [rbp+30h]
  __int64 v16[3]; // [rsp+140h] [rbp+38h] BYREF
  char v17; // [rsp+158h] [rbp+50h]
  _QWORD v18[4]; // [rsp+160h] [rbp+58h] BYREF
  char v19; // [rsp+180h] [rbp+78h]
  _QWORD v20[4]; // [rsp+188h] [rbp+80h] BYREF
  char v21; // [rsp+1A8h] [rbp+A0h]
  _QWORD v22[4]; // [rsp+1B0h] [rbp+A8h] BYREF
  char v23; // [rsp+1D0h] [rbp+C8h]

  v1 = (char *)this + 40;
  v2 = (char *)this + 64;
  v15 = 0;
  v17 = 0;
  *(_QWORD *)this = &CQosRecorder::`vftable'{for `IQosRecorder'};
  *((_QWORD *)this + 1) = &CQosRecorder::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v4 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  v14[1] = v4;
  v5 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  v14[2] = v5;
  v6 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  v14[0] = v6;
  v16[1] = *((_QWORD *)this + 9);
  v16[2] = *((_QWORD *)this + 10);
  v16[0] = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  v11 = *((_QWORD *)this + 11);
  v12 = *((_QWORD *)this + 12);
  CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>::CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>(
    v18,
    (__int64 *)this + 13);
  v19 = 0;
  CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>::CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>(
    v20,
    (__int64 *)this + 17);
  v21 = 0;
  CCoSimpleArray<CPropVariant,4294967294,CSimpleArrayStandardCompareHelper<CPropVariant>>::CCoSimpleArray<CPropVariant,4294967294,CSimpleArrayStandardCompareHelper<CPropVariant>>(
    v22,
    (__int64 *)this + 26);
  v23 = 0;
  if ( v18[1] == v20[1] )
  {
    InitOnceExecuteOnce(&stru_18070F368, (PINIT_ONCE_FN)sub_180180E00, &dword_18070FC98, 0LL);
    v7 = dword_18070FC98;
    v8 = sub_18045588C((__int64)v13, v14, v16, &v11, &v12, (__int64)v18, (__int64)v20, (__int64)v22);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_8d3c893a000c5f7b2f5959f9956ff19d_>(v10, v9, v7, v8);
    sub_180455B84((__int64)v13);
  }
  CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::RemoveAll(v22);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)v20);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::RemoveAll((char *)this + 208);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 136);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 104);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v1);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 3);
}

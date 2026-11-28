/*
 * XREFs of ?_ProcessNextOperation@CAppViewManager@@AEAAJXZ @ 0x1802A20FC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d8d2db46f898e0ad7843c45335dab43b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18029CC90 (-Run@-$CTaskWrapper@V_lambda_d8d2db46f898e0ad7843c45335dab43b_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??$Callback@UIAsyncCallback@@V_lambda_c350dc82613f10ce6b4faee88b01099b_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_c350dc82613f10ce6b4faee88b01099b_@@@Z @ 0x1802993AC (--$Callback@UIAsyncCallback@@V_lambda_c350dc82613f10ce6b4faee88b01099b_@@@WRL@Microsoft@@YA-AV-$.c)
 *     _lambda_c350dc82613f10ce6b4faee88b01099b_::_lambda_c350dc82613f10ce6b4faee88b01099b_ @ 0x18029A438 (_lambda_c350dc82613f10ce6b4faee88b01099b_--_lambda_c350dc82613f10ce6b4faee88b01099b_.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18029CBA0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?_AddDelayedOperation@CAppViewManager@@AEAAJPEAUIAsyncCallback@@@Z @ 0x1802A0EE0 (-_AddDelayedOperation@CAppViewManager@@AEAAJPEAUIAsyncCallback@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppViewManager::_ProcessNextOperation(CAppViewManager *this)
{
  __int64 v2; // rbx
  char v3; // r14
  ULONGLONG v4; // rdx
  HANDLE Event; // rsi
  signed int Error; // edi
  __int64 *v7; // rax
  __int64 v9[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10[3]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11[4]; // [rsp+48h] [rbp-20h] BYREF
  int v12; // [rsp+A0h] [rbp+38h] BYREF
  __int64 pvParam; // [rsp+A8h] [rbp+40h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+B0h] [rbp+48h] BYREF
  void *v15; // [rsp+B8h] [rbp+50h] BYREF

  v9[1] = -2LL;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = **((_QWORD **)this + 16);
  v9[0] = v2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v9);
  CTSimpleArray<Microsoft::WRL::ComPtr<IAsyncCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAsyncCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAsyncCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAsyncCallback>>>::RemoveAt(
    (_QWORD *)this + 16,
    0LL);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  pvParam = 8LL;
  if ( SystemParametersInfoW(0x48u, 8u, &pvParam, 0) && HIDWORD(pvParam) )
  {
    v3 = 1;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v4 = (UnbiasedTime - *((_QWORD *)this + 21)) / 0x2710;
    if ( (unsigned int)v4 < 0x1C2 )
      Sleep(450 - v4);
  }
  else
  {
    v3 = 0;
  }
  v15 = 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v15 = Event;
  if ( Event )
  {
    Error = 0;
    v12 = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v12 = Error;
  }
  if ( Error >= 0 )
  {
    v10[0] = v2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
    v10[1] = (__int64)Event;
    v10[2] = (__int64)&v12;
    UnbiasedTime = (ULONGLONG)v11;
    v7 = lambda_c350dc82613f10ce6b4faee88b01099b_::_lambda_c350dc82613f10ce6b4faee88b01099b_(v11, v10);
    Microsoft::WRL::Callback<IAsyncCallback,_lambda_c350dc82613f10ce6b4faee88b01099b_>(&UnbiasedTime, v7);
    v12 = CAppViewManager::_AddDelayedOperation(this, (struct IAsyncCallback *)UnbiasedTime);
    if ( v12 >= 0 )
    {
      WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
      if ( v12 == 1 )
      {
        if ( v3 )
          QueryUnbiasedInterruptTime((PULONGLONG)this + 21);
      }
    }
    Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&UnbiasedTime);
    Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(v10);
    Error = v12;
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v15);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(v9);
  return (unsigned int)Error;
}

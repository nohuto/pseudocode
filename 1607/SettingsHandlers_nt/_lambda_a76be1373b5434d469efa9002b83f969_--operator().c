/*
 * XREFs of _lambda_a76be1373b5434d469efa9002b83f969_::operator() @ 0x1800BB2B0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a76be1373b5434d469efa9002b83f969_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C2480 (-Run@-$CTaskWrapper@V_lambda_a76be1373b5434d469efa9002b83f969_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800BA854 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800BC174 (-ContinueOnCurrentThread@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefle.c)
 *     ?Stop@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C41DC (-Stop@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a76be1373b5434d469efa9002b83f969_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  LPVOID v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  void *v8[9]; // [rsp+38h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  IUnknown *pUnk; // [rsp+A0h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+28h] BYREF

  wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 8),
    (wil::ActivityThreadWatcher *)v8);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v8);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
         0LL,
         4u,
         &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
         &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    pUnk = 0LL;
    v4 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v5 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, IUnknown **))(*(_QWORD *)v4 + 96LL))(
           v4,
           &GUID_282079b8_7cdf_49ae_8e50_88eb88d055a3,
           &GUID_282079b8_7cdf_49ae_8e50_88eb88d055a3,
           &pUnk);
    v3 = v5;
    if ( v5 >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v5 = ((__int64 (__fastcall *)(IUnknown *, __int64, const WCHAR *, _QWORD))pUnk->__vftable[1].QueryInterface)(
             pUnk,
             1LL,
             &PreviousValue,
             *(_QWORD *)a1);
      v3 = v5;
      if ( v5 >= 0 )
      {
        wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          a1 + 8,
          0LL);
        v3 = 0;
        goto LABEL_9;
      }
      v6 = 2623LL;
    }
    else
    {
      v6 = 2620LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)(unsigned int)v5);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA39,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
    (const char *)(unsigned int)v2);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}

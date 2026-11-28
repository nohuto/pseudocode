/*
 * XREFs of ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180286190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800C5EB0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x1800D51C4 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 *     ??0AC_CLOSE_INFO@@QEAA@XZ @ 0x1800D5208 (--0AC_CLOSE_INFO@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x180285B28 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180286D68 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x1802872CC (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180287540 (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z @ 0x180287968 (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseApp(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        unsigned int a8)
{
  CAppCrusher *v8; // r15
  _RTL_CRITICAL_SECTION *v13; // rcx
  __int64 v14; // r8
  char v15; // r12
  int v16; // r13d
  int v17; // eax
  int v18; // ebx
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  LPCRITICAL_SECTION v23; // [rsp+48h] [rbp-38h] BYREF
  int v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+58h] [rbp-28h] BYREF
  __int64 v26; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v27; // [rsp+68h] [rbp-18h]
  int v28; // [rsp+6Ch] [rbp-14h]
  unsigned int v29; // [rsp+70h] [rbp-10h]
  int v30; // [rsp+74h] [rbp-Ch]
  char v31; // [rsp+78h] [rbp-8h]
  void *ppvOut; // [rsp+B0h] [rbp+30h] BYREF

  v8 = (CAppCrusher *)(a1 - 72);
  if ( a1 == 72 )
    v13 = 0LL;
  else
    v13 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  v23 = v13;
  v24 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v13);
  CAppCrusher::_PreAppClosing(v8, a2, v14, &v20, &ppvOut);
  AC_CLOSE_INFO::AC_CLOSE_INFO((AC_CLOSE_INFO *)&v25);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(&v25, a2);
  Microsoft::WRL::ComPtr<IStream>::operator=(&v26, a3);
  v15 = a8;
  v16 = v20;
  v27 = a6;
  v28 = a7;
  v31 = (char)ppvOut;
  v29 = a8;
  v30 = v20;
  v17 = CAppCrusher::_HandleConfirmAppClose(v8, a2, a8);
  v18 = v17;
  if ( v17 == -2147483638 )
  {
    v18 = 0;
  }
  else if ( v17 >= 0 )
  {
    if ( (unsigned int)(v16 - 1) <= 1 )
    {
      v20 = 0LL;
      if ( (v15 & 1) == 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
               a2,
               5LL,
               &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
               &v20) >= 0
          && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 32LL))(v20, &v21) >= 0
          && (int)DwmpBeginTransitionRequest(50LL) >= 0 )
        {
          DwmpTransitionWindow(v21, 536870997LL);
          DwmpEndTransitionRequest(50LL);
        }
      }
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 - 64),
             &guidService,
             &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8,
             &ppvOut) >= 0
        && (*(unsigned int (__fastcall **)(void *, __int64, __int64, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             a2,
             3LL,
             &a6) == -2147483638 )
      {
        if ( (a6 & 0x20F4E) != 0 )
        {
          v18 = CAppCrusher::_ShowPopup(v8, a6, &v25);
          if ( v18 < 0 )
          {
            AC_CLOSE_INFO::Clear((AC_CLOSE_INFO *)&v25);
          }
          else
          {
            if ( *(_QWORD *)(a1 + 184) != a4 )
            {
              if ( a4 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
              v22 = *(_QWORD *)(a1 + 184);
              *(_QWORD *)(a1 + 184) = a4;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            }
            v18 = -2147483638;
          }
        }
        else
        {
          (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, 2LL);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    if ( v18 >= 0 )
      v18 = CAppCrusher::_ProcessAppClosing(v8, (struct AC_CLOSE_INFO *)&v25);
  }
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v25);
  CThreadUseDetector::~CThreadUseDetector(&v23);
  return (unsigned int)v18;
}

/*
 * XREFs of ?_InvokePresentedWindowCallbackTriggers@CAppViewManager@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800C28D0
 * Callers:
 *     ?ApplicationChanged@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800C2BF0 (-ApplicationChanged@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_G?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180276860 (--_G-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?_s_QueueCallback@CAppViewManager@@CAXPEAUIImmersiveApplicationInternal@@AEAVCMarshaledInterface@@J@Z @ 0x1802A338C (-_s_QueueCallback@CAppViewManager@@CAXPEAUIImmersiveApplicationInternal@@AEAVCMarshaledInterface.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CAppViewManager::_InvokePresentedWindowCallbackTriggers(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3,
        __int64 a4)
{
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v7; // r15
  unsigned __int64 v8; // r14
  __int64 v9; // rbx
  int v10; // esi
  char v11; // r13
  __int64 v12; // r8
  struct IImmersiveApplicationInternal *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF
  int (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp+48h]
  __int64 v17; // [rsp+98h] [rbp+58h]

  v17 = a4;
  v16 = a2;
  v14[1] = -2LL;
  v5 = a2;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v7 = *(_QWORD *)(a1 + 88);
  if ( v7 )
  {
    v8 = v7 - 1;
    while ( 1 )
    {
      v14[0] = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * v8);
      v9 = v14[0];
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v14);
      if ( (unsigned int)SHIsSameObject_14(v5, *(_QWORD *)(v9 + 16)) )
        break;
LABEL_25:
      v14[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      --v8;
      if ( !--v7 )
        goto LABEL_2;
    }
    v10 = -2147467260;
    v11 = 0;
    if ( a3 != 6 )
    {
      if ( *(_DWORD *)(v9 + 8) == 1 )
      {
        if ( a3 != 8 )
          goto LABEL_24;
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        if ( (**v16)(v16, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v15) >= 0
          && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v15 + 472LL))(v15) )
        {
          v10 = v17 != *(_QWORD *)(v9 + 32) ? 0x80004004 : 0;
          v11 = 1;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        if ( !v11 )
          goto LABEL_24;
      }
      else
      {
        if ( *(_DWORD *)(v9 + 8) != 2 || v17 != *(_QWORD *)(v9 + 32) )
        {
LABEL_24:
          v5 = v16;
          goto LABEL_25;
        }
        v10 = a3 != 8 ? 0x80004004 : 0;
      }
    }
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IImmersiveApplicationInternal **))(v9 + 16))(
           *(_QWORD *)(v9 + 16),
           &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
           &v13) >= 0 )
    {
      CAppViewManager::_s_QueueCallback(v13, (struct CMarshaledInterface *)(v9 + 24), v10);
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          30LL,
          &WPP_744b5a02786d3827c59f46125b995a28_Traceguids,
          *(unsigned int *)(v9 + 40));
    }
    if ( v8 < *(_QWORD *)(a1 + 88) )
    {
      Microsoft::WRL::ComPtr<IObservablePropertyCallback>::`scalar deleting destructor'(*(_QWORD *)(a1 + 80) + 8 * v8);
      v12 = *(_QWORD *)(a1 + 88);
      if ( v8 != v12 - 1 )
        memmove(
          (void *)(*(_QWORD *)(a1 + 80) + 8 * v8),
          (const void *)(*(_QWORD *)(a1 + 80) + 8 * v8 + 8),
          8 * (v12 - v8) - 8);
      --*(_QWORD *)(a1 + 88);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    goto LABEL_24;
  }
LABEL_2:
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
}

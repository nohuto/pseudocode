/*
 * XREFs of ?_AddPresentedWindowCallbackTrigger@CAppViewManager@@AEAAJW4PresentedWindowWaitType@1@PEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIAsyncCallback@@PEAK@Z @ 0x1802A0F6C
 * Callers:
 *     ?AddUnghostWindowCallbackTrigger@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@PEAUHWND__@@PEAUIAsyncCallback@@@Z @ 0x18029B360 (-AddUnghostWindowCallbackTrigger@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@PEAUHWND__@@PE.c)
 *     ?_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4APPLICATION_VIEW_SIZE_PREFERENCE@@1_KPEAUIAsyncCallback@@@Z @ 0x1802A2468 (-_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4APPLICATION_VIEW_SIZE_PREFERENCE@@1_K.c)
 *     ?_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCallback@@@Z @ 0x1802A2B44 (-_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCall.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sdd @ 0x180293548 (WPP_SF_Sdd.c)
 *     ??$CreateRefCountedObj@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@YA?AV?$ComPtr@V?$CRefCountedObject@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@@WRL@Microsoft@@XZ @ 0x180299564 (--$CreateRefCountedObj@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@YA-AV-$ComPtr@V-$CR.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x1804ADE6C (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppViewManager::_AddPresentedWindowCallbackTrigger(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _DWORD *v10; // r14
  __int64 v11; // rdi
  int v12; // esi
  signed __int32 v13; // eax
  __int64 v14; // rdx
  __int64 *v15; // rcx
  __int64 v16; // rbx
  const wchar_t *v17; // rbx
  int v18; // eax
  __int64 *v20; // [rsp+30h] [rbp-30h]
  const wchar_t *v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]

  v10 = (_DWORD *)a6;
  *(_DWORD *)a6 = 0;
  CreateRefCountedObj<CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER>(&a6);
  v11 = a6;
  if ( a6 )
  {
    v12 = CMarshaledInterface::Marshal((__int64 *)(a6 + 24), (__int64)&GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, a5, 2);
    if ( v12 >= 0 )
    {
      v20 = (__int64 *)(v11 + 16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v11 + 16));
      v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64))a3)(
              a3,
              &GUID_8b14e88b_5663_4caf_b196_c31479262831,
              v11 + 16);
      if ( v12 >= 0 )
      {
        *(_DWORD *)(v11 + 8) = a2;
        *(_QWORD *)(v11 + 32) = a4;
        v13 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
        v11 = a6;
        *(_DWORD *)(a6 + 40) = v13;
        v12 = 0;
        v14 = *(_QWORD *)(a1 + 88);
        if ( v14 != *(_QWORD *)(a1 + 104)
          || (v12 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                      a1 + 80,
                      v14 + 1),
              v12 >= 0) )
        {
          v15 = (__int64 *)(*(_QWORD *)(a1 + 80) + 8 * (*(_QWORD *)(a1 + 88))++);
          if ( v15 )
          {
            *v15 = v11;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v15);
          }
        }
        if ( v12 >= 0 )
        {
          *v10 = *(_DWORD *)(v11 + 40);
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v21 = 0LL;
            v22 = 0LL;
            v23 = 0LL;
            v16 = *v20;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
            v22 = -1LL;
            v23 = -1LL;
            if ( (*(int (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v16 + 32LL))(v16, &v21) >= 0
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v17 = v21;
              v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 160LL))(a3);
              WPP_SF_Sdd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Du,
                &WPP_744b5a02786d3827c59f46125b995a28_Traceguids,
                v17,
                v18,
                *v10);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          }
        }
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v11 )
  {
    a6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v12;
}

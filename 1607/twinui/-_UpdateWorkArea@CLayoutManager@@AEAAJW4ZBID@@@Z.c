/*
 * XREFs of ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800E2F2C
 * Callers:
 *     ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ @ 0x1800E2940 (-PerformDelayedInitialization@CLayoutManager@@UEAAJXZ.c)
 *     ?DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1804048B0 (-DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z @ 0x180404920 (-InvalidateWorkArea@CLayoutManager@@UEAAJK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1804049C0 (-RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z @ 0x180404C40 (-UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHIsSameObject_9 @ 0x1800E0B54 (SHIsSameObject_9.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x1800E30F8 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x1800E5470 (-ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z.c)
 *     ?IsVisible@XamlLauncher@@UEAAJPEAH@Z @ 0x1800FDDF0 (-IsVisible@XamlLauncher@@UEAAJPEAH@Z.c)
 *     ??$QueueTask@V_lambda_a49ac5157acf63bf849b2f222339e51f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_a49ac5157acf63bf849b2f222339e51f_@@@Z @ 0x180193F10 (--$QueueTask@V_lambda_a49ac5157acf63bf849b2f222339e51f_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$?0VCLayoutManager@@@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManager@@@Z @ 0x180194024 (--$-0VCLayoutManager@@@-$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManag.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@V_lambda_72cbfffe551f458d2a2ec6a4afec9841_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_72cbfffe551f458d2a2ec6a4afec9841_@@@Z @ 0x180404618 (--$QueueTask@V_lambda_72cbfffe551f458d2a2ec6a4afec9841_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall CLayoutManager::_UpdateWorkArea(__int64 a1, unsigned int a2)
{
  char v2; // r13
  unsigned __int64 v3; // rsi
  int BandWorkArea; // r14d
  XamlLauncher *v7; // rcx
  __int64 (__fastcall *v8)(XamlLauncher *__hidden, int *); // rax
  int IsVisible; // eax
  __int64 v10; // rdx
  CBandWorkArea *v11; // rbx
  const struct tagRECT *v12; // rdx
  void (*v13)(CBandWorkArea *__hidden, const struct tagRECT *); // rax
  unsigned __int64 v14; // r15
  const struct tagRECT *v15; // rdx
  CBandWorkArea *v16; // rcx
  void (*v17)(CBandWorkArea *__hidden, const struct tagRECT *); // rax
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // [rsp+20h] [rbp-10h] BYREF
  __int64 v26; // [rsp+28h] [rbp-8h] BYREF
  __int64 v27; // [rsp+70h] [rbp+40h] BYREF
  int v28; // [rsp+80h] [rbp+50h] BYREF
  CBandWorkArea *v29; // [rsp+88h] [rbp+58h] BYREF

  v2 = *(_BYTE *)(a1 + 176);
  v3 = 0LL;
  BandWorkArea = -2147019873;
  LOBYTE(v27) = v2;
  if ( *(_DWORD *)(a1 + 148) )
  {
    if ( a2 )
    {
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      BandWorkArea = CLayoutManager::_GetBandWorkArea(a1, a2, &v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      if ( BandWorkArea < 0 )
        return (unsigned int)BandWorkArea;
    }
    else
    {
      BandWorkArea = 0;
      if ( v2 )
      {
        *(_BYTE *)(a1 + 177) = 1;
      }
      else
      {
        *(_BYTE *)(a1 + 176) = 1;
        v7 = *(XamlLauncher **)(a1 + 152);
        v29 = 0LL;
        if ( v7
          && ((v8 = *(__int64 (__fastcall **)(XamlLauncher *__hidden, int *))(*(_QWORD *)v7 + 56LL),
               v8 != XamlLauncher::IsVisible)
            ? (IsVisible = v8(v7, &v28))
            : (IsVisible = XamlLauncher::IsVisible(v7, &v28)),
              IsVisible >= 0 && v28) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
          v10 = 6LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
          v10 = 10LL;
        }
        CLayoutManager::_GetBandWorkArea(a1, v10, &v29);
        v11 = v29;
        if ( v29 )
        {
          v12 = (const struct tagRECT *)(a1 + 160);
          v13 = *(void (**)(CBandWorkArea *__hidden, const struct tagRECT *))(*(_QWORD *)v29 + 24LL);
          if ( v13 == CBandWorkArea::ResetWorkArea )
            CBandWorkArea::ResetWorkArea(v29, v12);
          else
            ((void (__fastcall *)(CBandWorkArea *, const struct tagRECT *))v13)(v29, v12);
        }
        v14 = *(_QWORD *)(a1 + 120);
        if ( v14 )
        {
          do
          {
            if ( !(unsigned int)SHIsSameObject_9(
                                  *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(_QWORD *)(a1 + 112) + 8 * v3),
                                  (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v11) )
            {
              v15 = (const struct tagRECT *)(a1 + 160);
              v16 = *(CBandWorkArea **)(*(_QWORD *)(a1 + 112) + 8 * v3);
              v17 = *(void (**)(CBandWorkArea *__hidden, const struct tagRECT *))(*(_QWORD *)v16 + 24LL);
              if ( v17 == CBandWorkArea::ResetWorkArea )
                CBandWorkArea::ResetWorkArea(v16, v15);
              else
                ((void (__fastcall *)(CBandWorkArea *, const struct tagRECT *))v17)(v16, v15);
            }
            ++v3;
          }
          while ( v3 < v14 );
          v2 = v27;
        }
        *(_BYTE *)(a1 + 176) = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      }
    }
    Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(&v27, a1);
    v18 = v27;
    v26 = v27;
    v25 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v26);
    ((void (__fastcall *)(__int64, __int64, _QWORD, unsigned int *))Windows::Internal::ComTaskPool::QueueTask<_lambda_a49ac5157acf63bf849b2f222339e51f_>)(
      v20,
      v19,
      *(unsigned int *)(a1 + 148),
      &v25);
    if ( v26 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    if ( *(_BYTE *)(a1 + 177) && !v2 )
    {
      *(_BYTE *)(a1 + 177) = 0;
      Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(&v27, a1);
      v22 = v27;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v27);
      Windows::Internal::ComTaskPool::QueueTask<_lambda_72cbfffe551f458d2a2ec6a4afec9841_>(
        v24,
        v23,
        *(unsigned int *)(a1 + 148),
        &v27,
        v25);
      if ( v27 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      if ( v22 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
  }
  return (unsigned int)BandWorkArea;
}

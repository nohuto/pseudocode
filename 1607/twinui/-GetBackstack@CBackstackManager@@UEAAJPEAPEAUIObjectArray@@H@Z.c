/*
 * XREFs of ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x18015AFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076540 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C1F20 (-Run@-$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800E4B28 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x18015ABE8 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18015AC94 (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x18015BDF8 (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveApplicationArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18019C128 (-InternalRelease@-$ComPtr@UIImmersiveApplicationArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1802EBD98 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x1802ECED0 (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1802ED1DC (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CBackstackManager::GetBackstack(IUnknown **this, struct IObjectArray **a2, int a3)
{
  void **v3; // r14
  unsigned __int64 v5; // rsi
  int v6; // r13d
  int ImmersiveAppArray; // ebx
  __int64 (__fastcall *v8)(__int64); // rax
  unsigned int v9; // edi
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r12
  char v13; // di
  unsigned __int64 v14; // r15
  HRESULT (__fastcall *v15)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 *v17; // rcx
  struct IImmersiveApplicationArray *v19; // rbx
  int v20; // eax
  bool v21; // bl
  const struct _GUID *v22; // r8
  unsigned __int64 v23; // rcx
  LPVOID *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rbx
  CBackstackManager *v27; // rcx
  bool IsAppVisible; // r14
  struct IImmersiveApplication *v29; // rdx
  int IsDesktopApp; // eax
  ImmersiveApplicationLayout *v31; // rbx
  __int64 v32; // rcx
  unsigned __int64 i; // rdi
  FILETIME FileTime1; // [rsp+30h] [rbp-49h] BYREF
  LPVOID v35; // [rsp+38h] [rbp-41h] BYREF
  LPVOID v36; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v37; // [rsp+48h] [rbp-31h]
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  __int64 v39; // [rsp+58h] [rbp-21h]
  struct IImmersiveApplicationArray *v40; // [rsp+60h] [rbp-19h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-11h] BYREF
  __int64 v42; // [rsp+70h] [rbp-9h] BYREF
  IUnknown **v43; // [rsp+78h] [rbp-1h]
  __int64 v44; // [rsp+80h] [rbp+7h] BYREF
  __int64 v45[9]; // [rsp+88h] [rbp+Fh] BYREF
  ImmersiveApplicationLayout *v46; // [rsp+E0h] [rbp+67h] BYREF
  struct IObjectArray **v47; // [rsp+E8h] [rbp+6Fh]
  int v48; // [rsp+F0h] [rbp+77h]
  CEnumerableObjectCollection *v49; // [rsp+F8h] [rbp+7Fh] BYREF

  v48 = a3;
  v47 = a2;
  v3 = (void **)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackstackManager_GetBackstack_Start);
  v5 = 0LL;
  *v3 = 0LL;
  v42 = 0LL;
  v45[0] = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  IUnknown_QueryService(*(this - 7), &IID_IProjectionManager, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut);
  v36 = 0LL;
  v6 = 0;
  v37 = 0LL;
  pv = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease(&v40);
  v43 = this - 8;
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray((CBackstackManager *)(this - 8), &v40);
  if ( ImmersiveAppArray >= 0 )
  {
    v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 24LL);
    if ( v8 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>::Run )
      Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>::Run((__int64)v40);
    else
      ((void (__fastcall *)(struct IImmersiveApplicationArray *, CEnumerableObjectCollection **))v8)(v40, &v49);
    v9 = 0;
    if ( !(_DWORD)v49 )
    {
LABEL_7:
      if ( v37 > 1 )
      {
        pv = 0LL;
        if ( is_mul_ok(v37 >> 1, 8uLL)
          && (int)CTCoAllocPolicy::Realloc(
                    (IMalloc *)&pv,
                    ((v37 >> 1) * (unsigned __int128)8uLL) >> 64,
                    0LL,
                    8 * (v37 >> 1),
                    &pv) >= 0 )
        {
          CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeSort<CBackstackAppSort>(
            &v36,
            &v46,
            0LL,
            v37);
          CoTaskMemFree(pv);
          pv = 0LL;
        }
      }
      v49 = 0LL;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v49);
      ImmersiveAppArray = CEnumerableObjectCollection::CreateInstance(v11, v10, (void **)&v49);
      if ( ImmersiveAppArray >= 0 )
      {
        v12 = v37;
        v13 = 0;
        v14 = 0LL;
        if ( v37 )
        {
          do
          {
            v26 = *((_QWORD *)v36 + v5);
            v44 = v26;
            if ( v26 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
            (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v26 + 24LL))(v26, &FileTime1);
            v46 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
            if ( (*(int (__fastcall **)(__int64, GUID *, ImmersiveApplicationLayout **))(*(_QWORD *)v26 + 32LL))(
                   v26,
                   &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                   &v46) >= 0
              && ((IsAppVisible = CBackstackManager::_IsAppVisible(v27, v46))
               || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v26 + 48LL))(v26)
               || v14 < (unsigned int)-v6 && CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MIN))
              && (*(int (__fastcall **)(CEnumerableObjectCollection *, ImmersiveApplicationLayout *))(*(_QWORD *)v49 + 40LL))(
                   v49,
                   v46) >= 0 )
            {
              IsDesktopApp = ImmersiveApplicationLayout::IsDesktopApp(v46, v29);
              if ( !IsAppVisible && (!v13 || !IsDesktopApp) )
              {
                ++v14;
                if ( IsDesktopApp )
                  v13 = 1;
              }
              if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v26 + 48LL))(v26) )
                --v6;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              {
                v35 = 0LL;
                v31 = v46;
                CoTaskMemFree(0LL);
                if ( (*(int (__fastcall **)(ImmersiveApplicationLayout *, LPVOID *))(*(_QWORD *)v31 + 32LL))(v31, &v35) >= 0
                  && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                {
                  Template_z(v32, &BackstackManager_GetBackstack_Info, (const wchar_t *)v35);
                }
                CoTaskMemFree(v35);
              }
            }
            else if ( v48 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 40LL))(v26);
              if ( v46 )
                CBackstackManager::_CleanupAppStateOnRemoval(
                  (__int64)v43,
                  (__int64)v46,
                  2u,
                  FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32) != 0);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
            ++v5;
          }
          while ( v5 < v12 );
          v3 = (void **)v47;
        }
        v15 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))v49;
        if ( v15 == CEnumerableObjectCollection::QueryInterface )
          Interface = CEnumerableObjectCollection::QueryInterface(v49, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v3);
        else
          Interface = v15(v49, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v3);
        ImmersiveAppArray = Interface;
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v49);
      goto LABEL_14;
    }
    while ( 1 )
    {
      v19 = v40;
      FileTime1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&FileTime1);
      if ( (*(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, FILETIME *))(*(_QWORD *)v19 + 32LL))(
             v19,
             v9,
             &GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &FileTime1) >= 0 )
        break;
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&FileTime1);
      if ( ++v9 >= (unsigned int)v49 )
        goto LABEL_7;
    }
    LODWORD(v46) = 0;
    if ( !v42
      || ((*(void (__fastcall **)(__int64, FILETIME, ImmersiveApplicationLayout **))(*(_QWORD *)v42 + 56LL))(
            v42,
            FileTime1,
            &v46),
          (v20 = (int)v46) == 0) )
    {
      if ( !ppvOut )
      {
        v35 = 0LL;
LABEL_26:
        v21 = 0;
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        if ( (int)CBackstackApp::CreateInstance(*(struct IImmersiveApplication **)&FileTime1, v21, v22, &v35) < 0 )
        {
LABEL_37:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
          goto LABEL_38;
        }
        v23 = v37;
        if ( v37 == v39 )
        {
          if ( (int)CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                      &v36,
                      v37 + 1) < 0 )
          {
LABEL_34:
            v25 = **(_QWORD **)&FileTime1;
            if ( (_DWORD)v46 )
            {
              ++v6;
              (*(void (__fastcall **)(FILETIME, __int64))(v25 + 264))(FileTime1, 4LL);
            }
            else
            {
              (*(void (__fastcall **)(FILETIME, __int64))(v25 + 272))(FileTime1, 4LL);
            }
            goto LABEL_37;
          }
          v23 = v37;
        }
        v37 = v23 + 1;
        v24 = (LPVOID *)((char *)v36 + 8 * v23);
        if ( v24 )
        {
          *v24 = v35;
          if ( v35 )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v35 + 8LL))(v35);
        }
        goto LABEL_34;
      }
      (*(void (__fastcall **)(void *, FILETIME, ImmersiveApplicationLayout **))(*(_QWORD *)ppvOut + 48LL))(
        ppvOut,
        FileTime1,
        &v46);
      v20 = (int)v46;
    }
    v35 = 0LL;
    v21 = 1;
    if ( v20 )
      goto LABEL_27;
    goto LABEL_26;
  }
LABEL_14:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackstackManager_GetBackstack_Stop);
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease(&v40);
  v17 = (__int64 *)v36;
  if ( v36 )
  {
    for ( i = 0LL; i < v37; ++i )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17[i]);
      v17 = (__int64 *)v36;
    }
    CoTaskMemFree(v17);
    v36 = 0LL;
  }
  v37 = 0LL;
  v39 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v45);
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease(&v42);
  return (unsigned int)ImmersiveAppArray;
}

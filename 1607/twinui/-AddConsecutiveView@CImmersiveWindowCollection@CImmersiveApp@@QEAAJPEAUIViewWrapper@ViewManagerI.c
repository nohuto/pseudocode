/*
 * XREFs of ?AddConsecutiveView@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4WindowAdditionReason@@PEAUITaskWindow@@@Z @ 0x1802A5508
 * Callers:
 *     ?_ProcessNewView@CImmersiveApp@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@_NW4WindowAdditionReason@@PEAUITaskWindow@@PEA_N@Z @ 0x180096E3C (-_ProcessNewView@CImmersiveApp@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?_InsertWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAJPEAUITaskWindow@@_K@Z @ 0x1800B96FC (-_InsertWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAJPEAUITaskWindow@@_K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x18029373C (WPP_SF_qd.c)
 *     ??$MakeAndInitialize@VCTaskWindow@@UITaskWindow@@AEBQEBUTASKWINDOW_INIT_DATA@@@Details@WRL@Microsoft@@YAJPEAPEAUITaskWindow@@AEBQEBUTASKWINDOW_INIT_DATA@@@Z @ 0x1802AAA24 (--$MakeAndInitialize@VCTaskWindow@@UITaskWindow@@AEBQEBUTASKWINDOW_INIT_DATA@@@Details@WRL@Micro.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::AddConsecutiveView(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  unsigned int v8; // ebx
  int v9; // edx
  __int128 v10; // xmm1
  __int64 v11; // xmm2_8
  __int64 v12; // rax
  __int64 v13; // rax
  int inserted; // esi
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  struct ITaskWindow *v19; // [rsp+38h] [rbp-79h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, struct ITaskWindow **); // [rsp+40h] [rbp-71h] BYREF
  __int64 v21; // [rsp+48h] [rbp-69h] BYREF
  _QWORD v22[3]; // [rsp+50h] [rbp-61h] BYREF
  __int64 v23; // [rsp+68h] [rbp-49h] BYREF
  __int64 v24; // [rsp+70h] [rbp-41h]
  __int64 v25; // [rsp+78h] [rbp-39h]
  __int128 v26; // [rsp+80h] [rbp-31h]
  __int128 v27; // [rsp+90h] [rbp-21h]
  __int64 v28; // [rsp+A0h] [rbp-11h]
  __int64 v29; // [rsp+A8h] [rbp-9h]
  int v30; // [rsp+B0h] [rbp-1h]
  int v31; // [rsp+B4h] [rbp+3h]
  __int128 v32; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v33; // [rsp+C8h] [rbp+17h]
  int v34; // [rsp+D0h] [rbp+1Fh]

  v22[1] = -2LL;
  v21 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * *(_QWORD *)(a1 + 136) - 8);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v21);
  v8 = 0;
  if ( (*(_BYTE *)(a1 + 172) & 2) != 0
    || *(_DWORD *)(a1 + 16) > *(_DWORD *)(a1 + 24)
    || (v9 = 0, *(_DWORD *)(a1 + 20) > *(_DWORD *)(a1 + 28)) )
  {
    v9 = 8;
  }
  v10 = *(_OWORD *)(a1 + 56);
  v32 = v10;
  v11 = *(_QWORD *)(a1 + 72);
  v33 = v11;
  v34 = *(_DWORD *)(a1 + 80);
  v19 = 0LL;
  if ( !a4 )
  {
    v15 = *(_QWORD *)(a1 + 120);
    if ( v15 )
      v16 = v15 + 80;
    else
      v16 = 0LL;
    v23 = 0LL;
    v24 = a2;
    v25 = 0x100000001LL;
    v26 = *(_OWORD *)(a1 + 16);
    v27 = v10;
    v28 = v11;
    v29 = v16;
    v30 = 0;
    v31 = v9;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
    v22[0] = &v23;
    v19 = 0LL;
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
    inserted = Microsoft::WRL::Details::MakeAndInitialize<CTaskWindow,ITaskWindow,TASKWINDOW_INIT_DATA const * const &>(
                 &v20,
                 v22);
    if ( inserted >= 0 )
      inserted = (**v20)(v20, &GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee, &v19);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
    goto LABEL_17;
  }
  v12 = *(_QWORD *)(a1 + 120);
  if ( v12 )
    v13 = v12 + 80;
  else
    v13 = 0LL;
  LODWORD(v23) = ((unsigned __int8)(~(_BYTE)v9 & 8) >> 3) | ((unsigned int)(a3 - 1) <= 2 ? 4 : 0);
  v24 = a1 + 16;
  v25 = v13;
  LODWORD(v26) = v9;
  *((_QWORD *)&v26 + 1) = &v32;
  inserted = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 184LL))(a4, &v23);
  if ( inserted >= 0 )
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)&v19, a4);
LABEL_17:
    if ( inserted >= 0 )
    {
      inserted = CImmersiveApp::CImmersiveWindowCollection::_InsertWindow(
                   (CImmersiveApp::CImmersiveWindowCollection *)a1,
                   v19,
                   *(_QWORD *)(a1 + 136));
      if ( inserted >= 0 && ((a3 - 1) & 0xFFFFFFFD) == 0 )
      {
        if ( BYTE4(CApplicationManagerUtility::g_pIAMGlobals[11].Ptr) )
        {
          LOBYTE(v8) = a3 != 1;
          (*(void (__fastcall **)(struct ITaskWindow *, _QWORD))(*(_QWORD *)v19 + 144LL))(v19, v8);
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v17 = (*(__int64 (__fastcall **)(struct ITaskWindow *))(*(_QWORD *)v19 + 32LL))(v19);
            WPP_SF_qd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x12u,
              &WPP_414441bf938b3ba8d015c208511811bb_Traceguids,
              v17,
              v8);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
  return (unsigned int)inserted;
}

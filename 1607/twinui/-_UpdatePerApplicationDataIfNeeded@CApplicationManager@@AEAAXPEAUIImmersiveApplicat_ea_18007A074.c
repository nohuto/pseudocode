/*
 * XREFs of ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUHWND__@@W4UpdateAppDataReason@1@@Z @ 0x18007A074
 * Callers:
 *     ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z @ 0x18007703C (-_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetR.c)
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 *     ?_HandleActivation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18026D850 (-_HandleActivation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?GetApplicationIdInternal@CImmersiveApp@@UEAAPEBGXZ @ 0x180098260 (-GetApplicationIdInternal@CImmersiveApp@@UEAAPEBGXZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18016D430 (-s_LookupEntry@-$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ValidateWindowProcess@CApplicationManagerUtility@@YA_NPEAUHWND__@@W4WINDOW_BELONGS_TO_PROCESSTYPE@1@@Z @ 0x180293C54 (-ValidateWindowProcess@CApplicationManagerUtility@@YA_NPEAUHWND__@@W4WINDOW_BELONGS_TO_PROCESSTY.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::_UpdatePerApplicationDataIfNeeded(
        __int64 a1,
        CImmersiveApp *a2,
        HWND a3,
        int a4)
{
  const unsigned __int16 *(__fastcall *v8)(CImmersiveApp *__hidden); // rax
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  HWND v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF

  v8 = *(const unsigned __int16 *(__fastcall **)(CImmersiveApp *__hidden))(*(_QWORD *)a2 + 24LL);
  if ( v8 == CImmersiveApp::GetApplicationIdInternal )
    result = (__int64)CImmersiveApp::GetApplicationIdInternal(a2);
  else
    result = (__int64)v8(a2);
  v14 = result;
  v10 = *(_QWORD *)(a1 + 808);
  if ( v10 )
  {
    result = CSimpleHashTable<unsigned short const *,PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v10,
               *(unsigned int *)(a1 + 796),
               &v14);
    if ( *(_DWORD *)result == 1 )
    {
      v11 = result + 16;
      if ( *(_QWORD *)(result + 24) || a4 )
      {
        if ( *(HWND *)(result + 24) == a3 && a4 == 1 )
        {
          *(_QWORD *)(result + 24) = 0LL;
          result = (__int64)Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(result + 16), 0LL);
          *(_BYTE *)(v11 + 16) = 0;
        }
      }
      else
      {
        result = (unsigned int)GetPropW(a3, L"Windows.ImmersiveShell.IdentifyAsMainCoreWindow") - 1;
        if ( (_DWORD)result )
        {
          if ( (_DWORD)result != 1 )
            return result;
        }
        else
        {
          result = CApplicationManagerUtility::ValidateWindowProcess(a3, 2LL);
          if ( (_BYTE)result )
            return result;
          SetPropW(a3, L"Windows.ImmersiveShell.IdentifyAsMainCoreWindow", HANDLE_FLAG_PROTECT_FROM_CLOSE);
        }
        v14 = 0LL;
        v12 = a3;
        v13 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
        (*(void (__fastcall **)(CImmersiveApp *, HWND *, __int64 *))(*(_QWORD *)a2 + 304LL))(a2, &v12, &v14);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
        *(_QWORD *)(v11 + 8) = a3;
        Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v11, v14);
        if ( !*(_BYTE *)(v11 + 19) )
          *(_BYTE *)(v11 + 16) = (unsigned int)GetPropW(
                                                 a3,
                                                 L"Windows.ImmersiveShell.DisableShowingMainViewOnActivation") == 0;
        *(_BYTE *)(v11 + 17) = GetPropW(a3, L"Windows.ImmersiveShell.ForceTerminateOnClose") != 0LL;
        return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
      }
    }
  }
  return result;
}

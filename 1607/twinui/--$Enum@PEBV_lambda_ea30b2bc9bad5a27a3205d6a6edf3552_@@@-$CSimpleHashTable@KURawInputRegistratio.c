/*
 * XREFs of ??$Enum@PEBV_lambda_ea30b2bc9bad5a27a3205d6a6edf3552_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAHP6AHPEBV_lambda_ea30b2bc9bad5a27a3205d6a6edf3552_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z0@Z @ 0x180065810
 * Callers:
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180065270 (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ?ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x18000C3F0 (-ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z.c)
 *     ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180065BC8 (--$As@UIImmersiveRawInputMouseNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::Enum<_lambda_ea30b2bc9bad5a27a3205d6a6edf3552_ const *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int i; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  struct tagPOINT v8; // rdx
  __int64 (__fastcall *v9)(__int64, struct tagPOINT); // rax
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v6 = *(_QWORD *)(a1 + 16) + 32LL * i;
      if ( *(_DWORD *)v6 == 1 && (*(_BYTE *)(v6 + 12) & 1) != 0 && **(_DWORD **)a3 - *(_DWORD *)(v6 + 24) > 0 )
      {
        v11 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputMouseNotification>(v6 + 16, &v11) >= 0 )
        {
          v7 = *(_QWORD *)(a3 + 8);
          v8 = **(struct tagPOINT **)v7;
          v9 = *(__int64 (__fastcall **)(__int64, struct tagPOINT))(*(_QWORD *)v11 + 32LL);
          if ( v9 == CEdgeUiInput::ObservedMouseButtonDown )
            CEdgeUiInput::ObservedMouseButtonDown(v11, v8);
          else
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v9)(
              v11,
              v8,
              *(unsigned int *)(*(_QWORD *)(v7 + 8) + 12LL * **(int **)(v7 + 16) + 4));
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
      }
    }
  }
  return 1LL;
}

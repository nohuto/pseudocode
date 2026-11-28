/*
 * XREFs of ??$Enum@PEBV_lambda_6e16488c61f036c388e11c803bcfa5af_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAHP6AHPEBV_lambda_6e16488c61f036c388e11c803bcfa5af_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z0@Z @ 0x1800658E8
 * Callers:
 *     ??$_ForEachListener@$00V_lambda_d8e8d212891496aa637061b4812cc1b2_@@@CRawInputProvider@@AEAAXAEBV_lambda_d8e8d212891496aa637061b4812cc1b2_@@@Z @ 0x1800650B0 (--$_ForEachListener@$00V_lambda_d8e8d212891496aa637061b4812cc1b2_@@@CRawInputProvider@@AEAAXAEBV.c)
 * Callees:
 *     ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x18000C420 (-ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z.c)
 *     ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180065BC8 (--$As@UIImmersiveRawInputMouseNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::Enum<_lambda_6e16488c61f036c388e11c803bcfa5af_ const *>(
        __int64 a1,
        CEdgeUiInput *a2,
        __int64 a3)
{
  unsigned int i; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rax
  struct tagPOINT v9; // r9
  struct tagPOINT v10; // rdx
  __int64 v11; // r8
  __int64 (__fastcall *v12)(CEdgeUiInput *, struct tagPOINT, __int16, struct tagPOINT); // rax
  CEdgeUiInput *v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = a2;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v6 = *(_QWORD *)(a1 + 16) + 32LL * i;
      if ( *(_DWORD *)v6 == 1 && (*(_BYTE *)(v6 + 12) & 1) != 0 && **(_DWORD **)a3 - *(_DWORD *)(v6 + 24) > 0 )
      {
        v14 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputMouseNotification>(v6 + 16, &v14) >= 0 )
        {
          v7 = *(_QWORD *)(a3 + 8);
          v8 = *(_QWORD *)(v7 + 8);
          v9 = **(struct tagPOINT **)(v7 + 16);
          v10 = **(struct tagPOINT **)v7;
          v11 = *(unsigned __int16 *)(*(_QWORD *)v8 + 24LL);
          v12 = *(__int64 (__fastcall **)(CEdgeUiInput *, struct tagPOINT, __int16, struct tagPOINT))(*(_QWORD *)v14 + 24LL);
          if ( v12 == CEdgeUiInput::ObservedMouseMove )
            CEdgeUiInput::ObservedMouseMove(v14, v10, v11, v9);
          else
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v12)(v14, v10, v11, v9);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
      }
    }
  }
  return 1LL;
}

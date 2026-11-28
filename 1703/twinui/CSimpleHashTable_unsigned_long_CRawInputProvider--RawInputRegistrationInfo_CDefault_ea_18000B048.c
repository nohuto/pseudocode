/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6e16488c61f036c388e11c803bcfa5af__const_____ptr64_ @ 0x18000B048
 * Callers:
 *     CRawInputProvider::_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___ @ 0x18000A840 (CRawInputProvider--_ForEachListener_1__lambda_d8e8d212891496aa637061b4812cc1b2___.c)
 * Callees:
 *     ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x180009B40 (-ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z.c)
 *     ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000B598 (--$As@UIImmersiveRawInputMouseNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6e16488c61f036c388e11c803bcfa5af__const_____ptr64_(
        int (__fastcall *pData)(const CRawInputProvider::_ForEachListener::__l2::<lambda_6e16488c61f036c388e11c803bcfa5af> *, const unsigned int *, CRawInputProvider::RawInputRegistrationInfo *),
        Microsoft::WRL::ComPtr<IImmersiveRawInputMouseNotification> *pfn,
        __int64 a3)
{
  unsigned int i; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rax
  tagPOINT v9; // r9
  tagPOINT v10; // rdx
  __int64 v11; // r8
  IImmersiveRawInputMouseNotification_vtbl *v12; // rax
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveRawInputMouseNotification> > p; // [rsp+48h] [rbp+10h] BYREF

  p.ptr_ = pfn;
  if ( *((_QWORD *)pData + 2) )
  {
    for ( i = 0; i < *((_DWORD *)pData + 1); ++i )
    {
      v6 = *((_QWORD *)pData + 2) + 32LL * i;
      if ( *(_DWORD *)v6 == 1 && (*(_BYTE *)(v6 + 12) & 1) != 0 && **(_DWORD **)a3 - *(_DWORD *)(v6 + 24) > 0 )
      {
        p.ptr_ = 0LL;
        if ( Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputMouseNotification>(
               (Microsoft::WRL::ComPtr<IUnknown> *)(v6 + 16),
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveRawInputMouseNotification> >)&p) >= 0 )
        {
          v7 = *(_QWORD *)(a3 + 8);
          v8 = *(_QWORD *)(v7 + 8);
          v9 = **(tagPOINT **)(v7 + 16);
          v10 = **(tagPOINT **)v7;
          v11 = *(unsigned __int16 *)(*(_QWORD *)v8 + 24LL);
          v12 = p.ptr_->ptr_[3].__vftable;
          if ( v12 == (IImmersiveRawInputMouseNotification_vtbl *)CEdgeUiInput::ObservedMouseMove )
            CEdgeUiInput::ObservedMouseMove((CEdgeUiInput *)p.ptr_, v10, v11, v9);
          else
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v12)(p.ptr_, v10, v11, v9);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&p);
      }
    }
  }
  return 1LL;
}

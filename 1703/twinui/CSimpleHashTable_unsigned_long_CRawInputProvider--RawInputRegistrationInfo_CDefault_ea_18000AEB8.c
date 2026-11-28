/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_22f26e5fc296b37a99cacf1bc6cb506c__const_____ptr64_ @ 0x18000AEB8
 * Callers:
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x18000A914 (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000B598 (--$As@UIImmersiveRawInputMouseNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_22f26e5fc296b37a99cacf1bc6cb506c__const_____ptr64_(
        int (__fastcall *pData)(const CRawInputProvider::_ForEachListener::__l2::<lambda_22f26e5fc296b37a99cacf1bc6cb506c> *, const unsigned int *, CRawInputProvider::RawInputRegistrationInfo *),
        Microsoft::WRL::ComPtr<IImmersiveRawInputMouseNotification> *pfn,
        __int64 a3)
{
  unsigned int i; // ebx
  __int64 v6; // rdx
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveRawInputMouseNotification> > p; // [rsp+38h] [rbp+10h] BYREF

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
          ((void (__fastcall *)(Microsoft::WRL::ComPtr<IImmersiveRawInputMouseNotification> *, _QWORD, _QWORD))p.ptr_->ptr_[5].__vftable)(
            p.ptr_,
            ***(_QWORD ***)(a3 + 8),
            *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 12LL * **(int **)(*(_QWORD *)(a3 + 8) + 16LL) + 4));
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&p);
      }
    }
  }
  return 1LL;
}

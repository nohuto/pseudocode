/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18033AF0C
 * Callers:
 *     SHELL32_CTransferConfirmation_CreateInstance @ 0x18025DA10 (SHELL32_CTransferConfirmation_CreateInstance.c)
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z @ 0x180418484 (-_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CTransferConfirmationProxy>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v6; // esi
  _QWORD *v7; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v7 )
  {
    v7[1] = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
    *((_DWORD *)v7 + 4) = 0;
    *((_DWORD *)v7 + 6) = 0;
    *v7 = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `ITransferConfirmation'};
    v7[1] = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `IConfirmationDetails'};
    _InterlockedIncrement(&dword_1805F19B8);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    if ( v6 )
    {
      *v7 = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `ITransferConfirmation'};
      v7[1] = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `IConfirmationDetails'};
      *((_DWORD *)v7 + 4) = 1;
      _InterlockedDecrement(&dword_1805F19B8);
      *v7 = &CTransferConfirmationProxy::`vftable'{for `ITransferConfirmation'};
      v7[1] = &CTransferConfirmationProxy::`vftable'{for `IConfirmationDetails'};
      CZeroInitNew::operator delete(v7);
    }
  }
  return v6;
}

/*
 * XREFs of _lambda_fce4564f98db0079c4e15ad2d20d3736_::_lambda_fce4564f98db0079c4e15ad2d20d3736_ @ 0x1801D1308
 * Callers:
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801D8638 (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_fce4564f98db0079c4e15ad2d20d3736_::_lambda_fce4564f98db0079c4e15ad2d20d3736_(
        __int64 a1,
        _QWORD *a2,
        _OWORD *a3,
        _DWORD *a4,
        _BYTE *a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  *(_QWORD *)a1 = *a2;
  *a2 = 0LL;
  *(_OWORD *)(a1 + 8) = *a3;
  *(_DWORD *)(a1 + 24) = *a4;
  *(_BYTE *)(a1 + 28) = *a5;
  *(_QWORD *)(a1 + 32) = *a6;
  *(_QWORD *)(a1 + 40) = *a7;
  *a7 = 0LL;
  *(_QWORD *)(a1 + 48) = *a8;
  *(_QWORD *)(a1 + 56) = *a9;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 56));
  return a1;
}

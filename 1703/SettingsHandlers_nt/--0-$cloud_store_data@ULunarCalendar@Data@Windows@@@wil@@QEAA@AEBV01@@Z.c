/*
 * XREFs of ??0?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1800E1C38
 * Callers:
 *     _lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::_lambda_19f67257f2da6a5eff6c3528e1a2b1d7__0 @ 0x1800E09B8 (_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_--_lambda_19f67257f2da6a5eff6c3528e1a2b1d7__0.c)
 *     _lambda_80aee7df850324891a832e0b782afb17_::operator() @ 0x1800E5250 (_lambda_80aee7df850324891a832e0b782afb17_--operator().c)
 * Callees:
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x180246BC4 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::LunarCalendar>::cloud_store_data<Windows::Data::LunarCalendar>(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(a1 + 8, *(_QWORD *)(a2 + 8));
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_BYTE *)(a1 + 24) = *(_BYTE *)(a2 + 24);
  *(_BYTE *)(a1 + 25) = *(_BYTE *)(a2 + 25);
  return a1;
}

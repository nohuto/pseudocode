/*
 * XREFs of ??0?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1800C8AE4
 * Callers:
 *     _lambda_b60bb3578c14947ce297cdcaa8fa543e_::operator() @ 0x180025D30 (_lambda_b60bb3578c14947ce297cdcaa8fa543e_--operator().c)
 *     _lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::_lambda_762d16a4a4c365d0db516ddbd0d7ec1d__0 @ 0x1800C8930 (_lambda_762d16a4a4c365d0db516ddbd0d7ec1d_--_lambda_762d16a4a4c365d0db516ddbd0d7ec1d__0.c)
 * Callees:
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x1800C8B34 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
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

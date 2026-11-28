/*
 * XREFs of ?_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z @ 0x180413AEC
 * Callers:
 *     ?LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x180413900 (-LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _IsTempItemLayout(struct IUnknown *a1)
{
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  __m128i si128; // [rsp+28h] [rbp-40h] BYREF

  ppvOut = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( IUnknown_QueryService(a1, &CLSID_ShellDesktop, &GUID_d4a24472_1202_47ba_8f54_9b1424a1791a, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __m128i *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &si128);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  return (si128.m128i_i8[8] & 3) != 3;
}

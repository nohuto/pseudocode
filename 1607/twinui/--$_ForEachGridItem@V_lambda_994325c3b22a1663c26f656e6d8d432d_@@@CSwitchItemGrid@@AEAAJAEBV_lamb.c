/*
 * XREFs of ??$_ForEachGridItem@V_lambda_994325c3b22a1663c26f656e6d8d432d_@@@CSwitchItemGrid@@AEAAJAEBV_lambda_994325c3b22a1663c26f656e6d8d432d_@@@Z @ 0x18042EB28
 * Callers:
 *     ?SetHostMonitorSize@CSwitchItemGrid@@UEAAXAEBUCSize@Geometry@@@Z @ 0x18042F590 (-SetHostMonitorSize@CSwitchItemGrid@@UEAAXAEBUCSize@Geometry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIMultitaskingViewGridElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001452C (--$As@UIMultitaskingViewGridElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::_ForEachGridItem<_lambda_994325c3b22a1663c26f656e6d8d432d_>(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ****v2)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall ****v4)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))(a1 + 8);
  v4 = &v2[*(_QWORD *)(a1 + 16)];
  while ( v2 != v4 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IMultitaskingViewGridElement>(v2, &v6);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, *a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    ++v2;
  }
  return 0LL;
}

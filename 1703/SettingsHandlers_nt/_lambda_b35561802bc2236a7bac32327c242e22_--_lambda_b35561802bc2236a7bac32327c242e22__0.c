/*
 * XREFs of _lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22__0 @ 0x180212E14
 * Callers:
 *     wil::cloud_store::CreateTaskWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___ @ 0x1801F6370 (wil--cloud_store--CreateTaskWithTelemetry__lambda_77c3dcf0214c5ddefe9136b49f973631___.c)
 *     wil::cloud_store::CreateTaskWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___ @ 0x1801F63BC (wil--cloud_store--CreateTaskWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___.c)
 *     _lambda_6be080b0e395af4385c662d3983bf271_::_lambda_6be080b0e395af4385c662d3983bf271_ @ 0x180212D8C (_lambda_6be080b0e395af4385c662d3983bf271_--_lambda_6be080b0e395af4385c662d3983bf271_.c)
 * Callees:
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x1800E2D60 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800FCE3C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

__int64 __fastcall lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22__0(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx

  wil::cloud_store::cloud_store((wil::cloud_store *)a1, (const struct wil::cloud_store *)a2);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v4 = *(_QWORD *)(a2 + 48);
  v5 = *(_QWORD *)(a2 + 40);
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0((_QWORD *)(a1 + 40), v5, v4);
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  return a1;
}

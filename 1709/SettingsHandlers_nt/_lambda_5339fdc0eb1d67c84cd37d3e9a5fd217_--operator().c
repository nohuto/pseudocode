/*
 * XREFs of _lambda_5339fdc0eb1d67c84cd37d3e9a5fd217_::operator() @ 0x18002D950
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_1f07a1efad7ac1a359a197e329f6909f__&___ptr64_::Run @ 0x18002DDA0 (wil--details--functor_wrapper_void__lambda_1f07a1efad7ac1a359a197e329f6909f__-___ptr64_--Run.c)
 * Callees:
 *     ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800C86F0 (--$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$s.c)
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x1800C8B98 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHST.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800C93C0 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1800C9B28 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_6be080b0e395af4385c662d3983bf271___ @ 0x1801C7240 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache___--.c)
 *     _lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22__0 @ 0x1801D1670 (_lambda_b35561802bc2236a7bac32327c242e22_--_lambda_b35561802bc2236a7bac32327c242e22__0.c)
 *     _lambda_b35561802bc2236a7bac32327c242e22_::__lambda_b35561802bc2236a7bac32327c242e22_ @ 0x1801D2580 (_lambda_b35561802bc2236a7bac32327c242e22_--__lambda_b35561802bc2236a7bac32327c242e22_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_5339fdc0eb1d67c84cd37d3e9a5fd217_::operator()(__int64 a1, __int64 a2)
{
  int *v4; // r11
  _BYTE v6[16]; // [rsp+28h] [rbp-89h] BYREF
  __int128 v7; // [rsp+38h] [rbp-79h]
  __int128 v8; // [rsp+48h] [rbp-69h]
  __int64 v9; // [rsp+58h] [rbp-59h]
  _BYTE v10[40]; // [rsp+60h] [rbp-51h] BYREF
  _BYTE v11[16]; // [rsp+88h] [rbp-29h] BYREF
  int v12; // [rsp+98h] [rbp-19h]
  _OWORD v13[2]; // [rsp+A0h] [rbp-11h] BYREF
  char v14; // [rsp+C0h] [rbp+Fh]
  _BYTE v15[64]; // [rsp+C8h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+110h] [rbp+5Fh]

  v9 = -2LL;
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(a1, v6, **(_QWORD **)(a1 + 48));
  wil::cloud_store::cloud_store(v10, a1);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>>(
    v11,
    v6);
  v12 = *v4;
  *(_QWORD *)&v7 = retaddr;
  *((_QWORD *)&v7 + 1) = "internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v8 = "LoadAsync";
  WORD4(v8) = 799;
  v13[0] = v7;
  v13[1] = v8;
  v14 = 0;
  lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22__0(v15, v10);
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_6be080b0e395af4385c662d3983bf271___(
    a2,
    v13);
  lambda_b35561802bc2236a7bac32327c242e22_::__lambda_b35561802bc2236a7bac32327c242e22_(v10);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v6);
  return a2;
}

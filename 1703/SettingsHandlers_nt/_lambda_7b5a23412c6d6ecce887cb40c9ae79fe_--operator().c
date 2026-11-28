/*
 * XREFs of _lambda_7b5a23412c6d6ecce887cb40c9ae79fe_::operator() @ 0x180215914
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_b8c92a5a38e83449a14df5d1bc68b73e__&___ptr64_::Run @ 0x180218FA0 (wil--details--functor_wrapper_void__lambda_b8c92a5a38e83449a14df5d1bc68b73e__-___ptr64_--Run.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800E0314 (--$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$s.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800E2CFC (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     wil::cloud_store::CreateTaskWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___ @ 0x1801F63BC (wil--cloud_store--CreateTaskWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall lambda_7b5a23412c6d6ecce887cb40c9ae79fe_::operator()(HSTRING a1, _QWORD *a2)
{
  int *v4; // rbx
  __int64 v5; // r8
  __int64 v7; // [rsp+28h] [rbp-29h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-21h]
  int v9; // [rsp+38h] [rbp-19h]
  __int128 v10; // [rsp+40h] [rbp-11h] BYREF
  const char *v11; // [rsp+50h] [rbp-1h]
  __int16 v12; // [rsp+58h] [rbp+7h]
  __int64 v13; // [rsp+60h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+17h] BYREF
  std::_Ref_count_base *v15; // [rsp+70h] [rbp+1Fh]
  std::_Ref_count_base *v16; // [rsp+88h] [rbp+37h]
  __int64 v17; // [rsp+90h] [rbp+3Fh]
  std::_Ref_count_base *v18; // [rsp+98h] [rbp+47h]
  int v19; // [rsp+A0h] [rbp+4Fh]
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh]

  v13 = -2LL;
  v9 = 0;
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(a1, &v7, **((_QWORD **)a1 + 6));
  v4 = (int *)*((_QWORD *)a1 + 5);
  wil::cloud_store::cloud_store(&v14, (__int64 *)a1);
  v18 = v8;
  v8 = 0LL;
  v17 = v7;
  v7 = 0LL;
  v19 = *v4;
  *(_QWORD *)&v10 = retaddr;
  *((_QWORD *)&v10 + 1) = "internal\\sdk\\inc\\wil\\clouddata.h";
  v11 = "LoadAsync";
  v12 = 715;
  wil::cloud_store::CreateTaskWithTelemetry__lambda_b35561802bc2236a7bac32327c242e22___(a2, &v10, v5, (__int64)&v14);
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return a2;
}

/*
 * XREFs of _lambda_cecbc669514e87cfc4f5b8ed51888d54_::operator() @ 0x18003F948
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_cecbc669514e87cfc4f5b8ed51888d54_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_cecbc669514e87cfc4f5b8ed51888d54_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x1802DA624 (--$s_EnumAdaptor@V_lambda_cecbc669514e87cfc4f5b8ed51888d54_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall lambda_cecbc669514e87cfc4f5b8ed51888d54_::operator()(_DWORD **a1, __int64 a2, IStream **a3)
{
  HRESULT v6; // eax
  HRESULT v7; // esi
  int v8; // eax
  int v9; // esi
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = IStream_Reset(*a3);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x56A,
      (unsigned int)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v6,
      v11);
  *a1[1] = v7;
  if ( (int)*a1[1] >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, IStream *))(**((_QWORD **)*a1 + 21) + 56LL))(
           *((_QWORD *)*a1 + 21),
           a2,
           *a3);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x56D,
        (unsigned int)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v8,
        v11);
    *a1[1] = v9;
  }
  return *a1[1] >= 0;
}

/*
 * XREFs of ??$Enum@PEBV_lambda_954234f30b113599677294cff02138d7_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAHP6AHPEBV_lambda_954234f30b113599677294cff02138d7_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z0@Z @ 0x18018BBDC
 * Callers:
 *     _lambda_3cb62ef21b7cb42cb283c2442e3ae7ae_::operator() @ 0x180188700 (_lambda_3cb62ef21b7cb42cb283c2442e3ae7ae_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::Enum<_lambda_954234f30b113599677294cff02138d7_ const *>(
        __int64 a1,
        __int64 a2,
        _DWORD **a3)
{
  BOOL v5; // edx
  __int64 v6; // rbx
  __int64 v7; // rbp
  __int64 v9; // r12
  HRESULT v10; // eax
  HRESULT v11; // r15d
  int v12; // eax
  int v13; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *(_DWORD *)(a1 + 4) )
        break;
      v7 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v7 + 24 * v6) == 1 )
      {
        v9 = *(_QWORD *)(v7 + 24 * v6 + 8);
        v10 = IStream_Reset(*(IStream **)(v7 + 24 * v6 + 16));
        v11 = v10;
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x38F,
            (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
            (const char *)(unsigned int)v10);
        *a3[1] = v11;
        if ( (int)*a3[1] >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)*a3 + 9) + 104LL))(
                  *((_QWORD *)*a3 + 9),
                  v9,
                  *(_QWORD *)(v7 + 24 * v6 + 16));
          v13 = v12;
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x392,
              (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
              (const char *)(unsigned int)v12);
          *a3[1] = v13;
        }
        v5 = *a3[1] >= 0;
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( v5 );
  }
  return v5;
}

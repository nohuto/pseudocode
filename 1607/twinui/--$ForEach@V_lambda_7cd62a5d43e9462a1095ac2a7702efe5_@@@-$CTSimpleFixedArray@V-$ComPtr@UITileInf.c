/*
 * XREFs of ??$ForEach@V_lambda_7cd62a5d43e9462a1095ac2a7702efe5_@@@?$CTSimpleFixedArray@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@@@QEBAXV_lambda_7cd62a5d43e9462a1095ac2a7702efe5_@@@Z @ 0x180598EE0
 * Callers:
 *     _lambda_193f52e6a41be387c064e0caeb515c8e_::operator() @ 0x1805993D4 (_lambda_193f52e6a41be387c064e0caeb515c8e_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<ITileInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>>::ForEach<_lambda_7cd62a5d43e9462a1095ac2a7702efe5_>(
        _QWORD *a1,
        _DWORD **a2)
{
  unsigned __int64 i; // rdi
  __int64 v5; // rbx
  int v6; // eax
  int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v9 = *(_QWORD *)(*a1 + 8 * i);
    v5 = v9;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)*a2 + 21) + 24LL))(*((_QWORD *)*a2 + 21), v5);
    v7 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x597,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v6);
    *a2[1] = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
}

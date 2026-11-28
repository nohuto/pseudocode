/*
 * XREFs of ?GetObjectCollection@CHomeOperationSink@@AEAAJAEAV?$CStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@PEAPEAUIObjectCollection@@@Z @ 0x180022754
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x180022A90 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$s_EnumAdaptor@V_lambda_9292b55734cad051c4e55c58d5d92741_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9292b55734cad051c4e55c58d5d92741_@@AEBQEBGAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180380214 (--$s_EnumAdaptor@V_lambda_9292b55734cad051c4e55c58d5d92741_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 */

__int64 __fastcall CHomeOperationSink::GetObjectCollection(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // esi
  bool v7; // zf
  int v8; // edx
  LPVOID v9; // rdi
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // [rsp+20h] [rbp-48h]
  LPVOID v14; // [rsp+30h] [rbp-38h] BYREF
  LPVOID *v15; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 0LL;
  v14 = 0LL;
  v5 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 3u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x156,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v5,
      v13);
    v9 = v14;
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 16) == 0LL;
    v15 = &v14;
    v8 = 1;
    if ( !v7 )
    {
      v11 = 0LL;
      do
      {
        if ( (unsigned int)v11 >= *(_DWORD *)(a2 + 4) )
          break;
        v12 = *(_QWORD *)(a2 + 16);
        if ( *(_DWORD *)(v12 + 24 * v11) == 1 )
          v8 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9292b55734cad051c4e55c58d5d92741_>(
                 &v15,
                 v12 + 8 + 24 * v11,
                 v12 + 16 + 24 * v11);
        v11 = (unsigned int)(v11 + 1);
      }
      while ( v8 );
    }
    v9 = 0LL;
    *a3 = v14;
    v6 = 0;
  }
  if ( v9 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v6;
}

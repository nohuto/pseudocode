/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_9292b55734cad051c4e55c58d5d92741_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9292b55734cad051c4e55c58d5d92741_@@AEBQEBGAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180380214
 * Callers:
 *     ?GetObjectCollection@CHomeOperationSink@@AEAAJAEAV?$CStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@PEAPEAUIObjectCollection@@@Z @ 0x180022754 (-GetObjectCollection@CHomeOperationSink@@AEAAJAEAV-$CStringHashTable@V-$ComPtr@UIShellItem@@@WRL.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IShellItem>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9292b55734cad051c4e55c58d5d92741_>(
        _QWORD **a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v9 = *a3;
  v3 = v9;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)**a1 + 40LL))(**a1, v3);
  v6 = 0;
  if ( v5 >= 0 )
    v6 = 1;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      346LL,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
  return v6;
}

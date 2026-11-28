/*
 * XREFs of ?GetExclusionList@CDataLayer@DataModel@SystemSettings@@QEAAJAEAV?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@I@Z @ 0x1802341B4
 * Callers:
 *     ?_InitializeData@CExclusionsList@DataModel@SystemSettings@@IEAAJ_N@Z @ 0x180234CC8 (-_InitializeData@CExclusionsList@DataModel@SystemSettings@@IEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataLayer::GetExclusionList(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  int v4; // r8d
  int v5; // r8d
  const wchar_t *v6; // rcx

  result = 2147500037LL;
  if ( qword_180451DE8 )
  {
    v4 = a3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 2 )
          return 2147942487LL;
        v6 = L"Exclusions\\Processes";
      }
      else
      {
        v6 = L"Exclusions\\Extensions";
      }
    }
    else
    {
      v6 = L"Exclusions\\Paths";
    }
    return ((__int64 (__fastcall *)(const wchar_t *))qword_180451DE8)(v6);
  }
  return result;
}

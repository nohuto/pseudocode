/*
 * XREFs of ?GetExclusionList@CDataLayer@DataModel@SystemSettings@@QEAAJAEAV?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@I@Z @ 0x1801FCCE4
 * Callers:
 *     ?_InitializeData@CExclusionsList@DataModel@SystemSettings@@IEAAJ_N@Z @ 0x1801FD85C (-_InitializeData@CExclusionsList@DataModel@SystemSettings@@IEAAJ_N@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataLayer::GetExclusionList(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  int v4; // r8d
  int v5; // r8d
  const wchar_t *v6; // rcx

  result = 2147500037LL;
  if ( qword_1803A5DB8 )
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
    return qword_1803A5DB8(v6, a2);
  }
  return result;
}

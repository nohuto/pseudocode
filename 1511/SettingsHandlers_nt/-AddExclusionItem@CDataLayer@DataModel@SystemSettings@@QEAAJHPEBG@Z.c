/*
 * XREFs of ?AddExclusionItem@CDataLayer@DataModel@SystemSettings@@QEAAJHPEBG@Z @ 0x1801FC448
 * Callers:
 *     ??$InvokePickerCommon@VStorageFolder@Storage@Windows@@UIStorageFolder@23@@CAddExclusion@DataModel@SystemSettings@@QEAAXPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1801FB394 (--$InvokePickerCommon@VStorageFolder@Storage@Windows@@UIStorageFolder@23@@CAddExclusion@DataMode.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataLayer::AddExclusionItem(
        SystemSettings::DataModel::CDataLayer *this,
        int a2,
        const unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v9; // eax
  int v10; // edi
  unsigned int v11; // edi
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !(_DWORD)qword_1803A5B70 )
  {
    v5 = -2147467259;
    v6 = 64LL;
    v7 = 2147500037LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.h",
      (const char *)v7);
    return v5;
  }
  v9 = qword_1803A5B40(qword_1803A5B40);
  v5 = v9;
  if ( v9 < 0 )
  {
    v7 = (unsigned int)v9;
    v6 = 68LL;
    goto LABEL_3;
  }
  v10 = a2 - 1;
  if ( !v10 )
  {
    v12 = ((__int64 (__fastcall *)(const wchar_t *))qword_1803A5B28)(L"Exclusions\\Paths");
LABEL_11:
    v11 = v12;
    if ( v12 >= 0 )
    {
      v11 = qword_1803A5B48(a3, 0LL);
      qword_1803A5B30(qword_1803A5B30);
    }
    goto LABEL_13;
  }
  if ( v10 == 3 )
  {
    v12 = ((__int64 (__fastcall *)(const wchar_t *))qword_1803A5B28)(L"Exclusions\\Processes");
    goto LABEL_11;
  }
  v11 = -2147024809;
LABEL_13:
  qword_1803A5B50(qword_1803A5B50);
  return v11;
}

/*
 * XREFs of ?AddExclusionItem@CDataLayer@DataModel@SystemSettings@@QEAAJHPEBG@Z @ 0x180233AC8
 * Callers:
 *     ??$InvokePickerCommon@VStorageFolder@Storage@Windows@@UIStorageFolder@23@@CAddExclusion@DataModel@SystemSettings@@QEAAXPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x180232BD8 (--$InvokePickerCommon@VStorageFolder@Storage@Windows@@UIStorageFolder@23@@CAddExclusion@DataMode.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataLayer::AddExclusionItem(
        SystemSettings::DataModel::CDataLayer *this,
        int a2,
        const unsigned __int16 *a3)
{
  int v5; // ebx
  int v6; // eax
  unsigned int v7; // edi
  int v9; // ebx
  const wchar_t *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (_DWORD)qword_180451B98 )
  {
    v6 = ((__int64 (__fastcall *)(SystemSettings::DataModel::CDataLayer *))qword_180451B50)(this);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.h",
        (const char *)(unsigned int)v6);
      return v7;
    }
    v9 = a2 - 1;
    if ( v9 )
    {
      if ( v9 != 3 )
      {
        v5 = -2147024809;
LABEL_12:
        ((void (*)(void))qword_180451B60)();
        return (unsigned int)v5;
      }
      v10 = L"Exclusions\\Processes";
    }
    else
    {
      v10 = L"Exclusions\\Paths";
    }
    v5 = ((__int64 (__fastcall *)(const wchar_t *))qword_180451B38)(v10);
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(const unsigned __int16 *, _QWORD))qword_180451B58)(a3, 0LL);
      ((void (*)(void))qword_180451B40)();
    }
    goto LABEL_12;
  }
  v5 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x49,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.h",
    (const char *)0x80004005LL);
  return (unsigned int)v5;
}

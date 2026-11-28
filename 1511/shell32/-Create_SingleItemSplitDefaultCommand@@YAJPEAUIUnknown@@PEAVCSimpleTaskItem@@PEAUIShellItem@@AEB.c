/*
 * XREFs of ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18026E92C
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18026EA24 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x180273208 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CSingleItemSplitDefaultCommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@@Z @ 0x18026DDC0 (--0CSingleItemSplitDefaultCommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall Create_SingleItemSplitDefaultCommand(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        struct IShellItem *a3,
        const struct _GUID *a4,
        void **a5)
{
  CSingleItemSplitDefaultCommand *v9; // rax
  CSingleItemSplitDefaultCommand *v10; // rdi
  unsigned int v11; // esi

  *a5 = 0LL;
  v9 = (CSingleItemSplitDefaultCommand *)DirectUI::HAllocAndZero((DirectUI *)0x50);
  if ( v9 )
    v10 = CSingleItemSplitDefaultCommand::CSingleItemSplitDefaultCommand(v9, a1, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v11 = (**(__int64 (__fastcall ***)(CSingleItemSplitDefaultCommand *, const struct _GUID *, void **))v10)(
            v10,
            a4,
            a5);
    (*(void (__fastcall **)(CSingleItemSplitDefaultCommand *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}

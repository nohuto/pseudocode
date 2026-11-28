/*
 * XREFs of ?GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z @ 0x18050E76C
 * Callers:
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1802B0400 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z @ 0x1802CE124 (-FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x1802CE20C (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SQM::GetSQMIDForBrowserHost(IUnknown *this, struct IUnknown *a2)
{
  unsigned int v2; // esi
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( IUnknown_QueryService(this, &IID_IFileDialogPrivate, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
           ppvOut,
           &GUID_84bccd23_5fde_4cdb_aea4_af64b83d78ab,
           &v5) < 0 )
    {
      v2 = 2;
    }
    else
    {
      v2 = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v2;
}

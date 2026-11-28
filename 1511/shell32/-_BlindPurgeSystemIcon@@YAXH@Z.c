/*
 * XREFs of ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x1800102B0
 * Callers:
 *     ?HandleAssociationChanged@CIconCache@@QEAAXXZ @ 0x180010220 (-HandleAssociationChanged@CIconCache@@QEAAXXZ.c)
 *     PurgeSystemIcon @ 0x1801519D4 (PurgeSystemIcon.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall _BlindPurgeSystemIcon(unsigned int a1)
{
  __int64 i; // rsi
  __int64 v3; // rax

  for ( i = 0LL; i < 40; i += 8LL )
  {
    if ( *(_QWORD *)(i + Global_WindowsStorage_Untyped_rgshil()) )
    {
      v3 = Global_WindowsStorage_Untyped_rgshil();
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(i + v3) + 304LL))(
        *(_QWORD *)(i + v3),
        a1,
        a1,
        5LL);
    }
  }
}

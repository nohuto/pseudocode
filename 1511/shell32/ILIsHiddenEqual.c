/*
 * XREFs of ILIsHiddenEqual @ 0x18010A2E4
 * Callers:
 *     ILIsEqualIncludingHiddenEx @ 0x1800CE24C (ILIsEqualIncludingHiddenEx.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x18010395C (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180103C10 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1801042F0 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18010A3D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x1802BC794 (IDListsDifferOnlyByFilterOrStack.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILCompareHiddenString @ 0x1800F94E0 (ILCompareHiddenString.c)
 *     ILCompareHiddenLibraryEnum @ 0x1800F9730 (ILCompareHiddenLibraryEnum.c)
 *     ILCompareHiddenStackData @ 0x1800F9960 (ILCompareHiddenStackData.c)
 *     ILCompareHidden @ 0x1800F9BE0 (ILCompareHidden.c)
 */

_BOOL8 __fastcall ILIsHiddenEqual(unsigned __int16 *a1, unsigned __int16 *a2, int a3, unsigned __int64 a4)
{
  const DWORD *v5; // rdi
  _BOOL8 result; // rax
  int v9; // r14d
  __int64 (__fastcall *v10)(unsigned __int16 *, unsigned __int16 *, _QWORD); // rbx
  int v11; // eax

  v5 = &dword_18062DAE0;
  result = 1LL;
  v9 = 0;
  do
  {
    if ( !result )
      break;
    if ( (a3 & v5[4]) != 0 )
    {
      v10 = (__int64 (__fastcall *)(unsigned __int16 *, unsigned __int16 *, _QWORD))*((_QWORD *)v5 + 1);
      if ( (char *)v10 == (char *)ILCompareHidden )
      {
        v11 = ILCompareHidden(a1, a2, *v5);
      }
      else if ( (char *)v10 == (char *)ILCompareHiddenString )
      {
        v11 = ILCompareHiddenString(a1, a2, *v5);
      }
      else if ( (char *)v10 == (char *)ILCompareHiddenStackData )
      {
        v11 = ILCompareHiddenStackData(a1, a2);
      }
      else if ( (char *)v10 == (char *)ILCompareHiddenLibraryEnum )
      {
        v11 = ILCompareHiddenLibraryEnum(a1, a2, *v5, a4);
      }
      else
      {
        v11 = v10(a1, a2, *v5);
      }
      result = v11 == 0;
    }
    ++v9;
    v5 += 6;
  }
  while ( (unsigned __int64)v9 < 9 );
  return result;
}

/*
 * XREFs of ?Next@?$CEnumAny@UIEnumStartMenuItem@@U_tagSTARTMENUITEM@@@@UEAAJKPEAU_tagSTARTMENUITEM@@PEAK@Z @ 0x1805A18F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CEnumAny<IEnumStartMenuItem,_tagSTARTMENUITEM>::Next(
        _DWORD *a1,
        unsigned int a2,
        void *a3,
        unsigned int *a4)
{
  unsigned int v7; // ebp
  unsigned int v9; // esi

  v7 = 0;
  v9 = 0;
  memset_0(a3, 0, 72LL * a2);
  if ( a2 )
  {
    do
    {
      if ( !(*(unsigned int (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 64LL))(a1, (__int64)a3 + 72 * v9) )
        break;
      ++a1[3];
      ++v9;
    }
    while ( v9 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v7) = a2 != v9;
  return v7;
}

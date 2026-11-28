/*
 * XREFs of GetListViewFlagsFromPropertyDescription @ 0x1804FB684
 * Callers:
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x1804445A0 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     GetDetailsOfFromPropertyDescription @ 0x1804FB50C (GetDetailsOfFromPropertyDescription.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetListViewFlagsFromPropertyDescription(__int64 a1, int a2, int *a3)
{
  __int64 result; // rax
  int v6; // ecx
  int v7; // [rsp+38h] [rbp+10h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 72LL))(a1, &v7);
  v6 = 1;
  if ( (v7 & 2) == 0 )
  {
    result = (unsigned int)(char)v7;
    v6 = 2 * (v7 & 1);
  }
  if ( (v7 & 4) != 0 )
    v6 |= 0x100000u;
  if ( (v7 & 8) != 0 )
    v6 |= 0x200000u;
  if ( (v7 & 0x200) != 0 )
    v6 |= 0x800000u;
  if ( (v7 & 0x1000) != 0 )
    v6 |= 0x400000u;
  *a3 = a2 & v6;
  return result;
}

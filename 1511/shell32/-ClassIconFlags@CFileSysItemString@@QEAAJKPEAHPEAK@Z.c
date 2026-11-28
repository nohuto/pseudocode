/*
 * XREFs of ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x180098298
 * Callers:
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18015E9D0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180424884 (-_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 * Callees:
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180098260 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x1800984A0 (-ClassFlags@CFileSysItemString@@UEAAKXZ.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800B9768 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?SetExtension@CFileExtension@@QEAAJPEBG@Z @ 0x180220A00 (-SetExtension@CFileExtension@@QEAAJPEBG@Z.c)
 *     ?FSNameExtension@CFileSysItemString@@QEAAPEBGXZ @ 0x18045FEA4 (-FSNameExtension@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z @ 0x180461330 (-_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z.c)
 */

__int64 __fastcall CFileSysItemString::ClassIconFlags(
        CFileSysItemString *this,
        unsigned __int8 a2,
        int *a3,
        unsigned int *a4)
{
  unsigned int v8; // ebx
  const unsigned __int16 *v9; // rax
  int v10; // ebp
  int v11; // r14d
  const unsigned __int16 *v12; // rax

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v8 = CFileSysItemString::ClassFlags(this);
  v9 = CFileSysItemString::FSNameExtension(this);
  CFileExtension::SetExtension(this, v9);
  v10 = CFileExtension::_EnsureIconIndex(
          this,
          (a2 >> 5) & 1,
          (((*(_BYTE *)(*((_QWORD *)this + 73) + 2LL) & 0x37) - 49) & 0xFB) == 0,
          *(_WORD *)(*((_QWORD *)this + 73) + 12LL),
          a3);
  v11 = CFileSysItemString::ClassFlags(this);
  if ( v8 != v11 && !*((_WORD *)this + 12) )
  {
    v12 = CFileSysItemString::Class(this);
    _SetFileClassInt(v12, 0, v11);
  }
  if ( v10 >= 0 && a4 )
    *a4 = v11;
  return (unsigned int)v10;
}

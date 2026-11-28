/*
 * XREFs of ?GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z @ 0x180441440
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x180445428 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 */

int __fastcall CListViewHost::GetItemRect(CListViewHost *this, int a2, struct tagRECT *a3)
{
  int result; // eax
  struct tagLVITEMINDEX v6; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)&a3->left = 0LL;
  *(_QWORD *)&a3->right = 0LL;
  result = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 56), a2, &v6);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct tagLVITEMINDEX, _QWORD, struct tagRECT *))(**((_QWORD **)this + 31)
                                                                                              + 280LL))(
             *((_QWORD *)this + 31),
             v6,
             0LL,
             a3);
  return result;
}

/*
 * XREFs of ?Close@FindFileHandle@?A0x3f6af734@@QEAAXXZ @ 0x18055D73C
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18055DDC0 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall `anonymous namespace'::FindFileHandle::Close(_anonymous_namespace_::FindFileHandle *this)
{
  if ( *(_QWORD *)this )
  {
    (*((void (__fastcall **)(_QWORD, _QWORD))this + 1))(*((_QWORD *)this + 2), *(_QWORD *)this);
    *(_QWORD *)this = 0LL;
  }
}

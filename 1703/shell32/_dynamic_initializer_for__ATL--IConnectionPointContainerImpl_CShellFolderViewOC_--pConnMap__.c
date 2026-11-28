/*
 * XREFs of _dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__ @ 0x1800014F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__()
{
  __int64 result; // rax

  result = (unsigned int)`CShellFolderViewOC::GetConnMap'::`2'::`local static guard';
  if ( (`CShellFolderViewOC::GetConnMap'::`2'::`local static guard' & 1) == 0 )
  {
    result = `CShellFolderViewOC::GetConnMap'::`2'::`local static guard' | 1u;
    `CShellFolderViewOC::GetConnMap'::`2'::_entries = 8LL;
    qword_1805EDF20 = -1LL;
    `CShellFolderViewOC::GetConnMap'::`2'::`local static guard' |= 1u;
  }
  return result;
}

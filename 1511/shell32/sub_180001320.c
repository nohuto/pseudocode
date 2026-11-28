/*
 * XREFs of sub_180001320 @ 0x180001320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 sub_180001320()
{
  __int64 result; // rax

  result = (unsigned int)`CShellFolderViewOC::GetConnMap'::`2'::`local static guard';
  if ( (`CShellFolderViewOC::GetConnMap'::`2'::`local static guard' & 1) == 0 )
  {
    result = `CShellFolderViewOC::GetConnMap'::`2'::`local static guard' | 1u;
    `CShellFolderViewOC::GetConnMap'::`2'::_entries = 8LL;
    qword_18070B268 = -1LL;
    `CShellFolderViewOC::GetConnMap'::`2'::`local static guard' |= 1u;
  }
  return result;
}

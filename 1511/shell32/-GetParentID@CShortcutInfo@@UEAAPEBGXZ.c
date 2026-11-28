/*
 * XREFs of ?GetParentID@CShortcutInfo@@UEAAPEBGXZ @ 0x1805A26C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CShortcutInfo::GetParentID(CShortcutInfo *this)
{
  __int64 v1; // rdx
  const unsigned __int16 *result; // rax
  __int64 v3; // rdx

  v1 = *(unsigned int *)(*((_QWORD *)this + 2) + 20LL);
  result = 0LL;
  if ( (_DWORD)v1 == -1 )
    v3 = 0LL;
  else
    v3 = *((_QWORD *)this + 3) + v1;
  if ( *(_DWORD *)(v3 + 76) != -1 )
    return (const unsigned __int16 *)(*((_QWORD *)this + 3) + *(unsigned int *)(v3 + 76));
  return result;
}

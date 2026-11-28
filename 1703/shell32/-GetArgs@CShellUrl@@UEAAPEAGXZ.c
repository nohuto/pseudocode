/*
 * XREFs of ?GetArgs@CShellUrl@@UEAAPEAGXZ @ 0x1802D5140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PWSTR __fastcall CShellUrl::GetArgs(CShellUrl *this)
{
  const WCHAR *v1; // rcx
  PWSTR result; // rax

  v1 = (const WCHAR *)*((_QWORD *)this + 4);
  result = 0LL;
  if ( v1 )
    return StrDupW(v1);
  return result;
}

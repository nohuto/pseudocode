/*
 * XREFs of ?Load@CShellCmdFileIcon@@UEAAJPEBGK@Z @ 0x180384260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellCmdFileIcon::Load(CShellCmdFileIcon *this, char *a2)
{
  return StringCchCopyW((char *)this + 12, 260LL, a2);
}

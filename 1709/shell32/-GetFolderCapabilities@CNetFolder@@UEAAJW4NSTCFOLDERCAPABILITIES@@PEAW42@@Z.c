/*
 * XREFs of ?GetFolderCapabilities@CNetFolder@@UEAAJW4NSTCFOLDERCAPABILITIES@@PEAW42@@Z @ 0x1800D3340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolder::GetFolderCapabilities(
        CNetFolder *this,
        enum NSTCFOLDERCAPABILITIES a2,
        enum NSTCFOLDERCAPABILITIES *a3)
{
  __int64 result; // rax

  result = 0LL;
  *a3 = a2 & 2;
  return result;
}

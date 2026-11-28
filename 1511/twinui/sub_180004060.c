/*
 * XREFs of sub_180004060 @ 0x180004060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 sub_180004060()
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedIncrement(&dword_18075A1E4);
  dword_18075FB50 = result;
  return result;
}

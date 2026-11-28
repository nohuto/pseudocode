/*
 * XREFs of pre_cpp_init @ 0x14002AF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 pre_cpp_init()
{
  __int64 result; // rax

  dword_140096144 = newmode;
  result = __getmainargs(&unk_140096128, &unk_140096130, &unk_140096138, (unsigned int)dowildcard, &dword_140096144);
  dword_14009612C = result;
  return result;
}

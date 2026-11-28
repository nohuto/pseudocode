/*
 * XREFs of pre_cpp_init @ 0x14002B130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 pre_cpp_init()
{
  __int64 result; // rax

  dword_14008F024 = newmode;
  result = __getmainargs(&unk_14008F008, &unk_14008F010, &unk_14008F018, (unsigned int)dowildcard, &dword_14008F024);
  dword_14008F00C = result;
  return result;
}

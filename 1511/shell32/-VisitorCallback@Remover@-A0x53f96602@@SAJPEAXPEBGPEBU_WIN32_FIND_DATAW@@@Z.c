/*
 * XREFs of ?VisitorCallback@Remover@?A0x53f96602@@SAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x18055D4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteDirectory@Remover@?A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z @ 0x18055D160 (-DeleteDirectory@Remover@-A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?DeleteFileW@Remover@?A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z @ 0x18055D1D8 (-DeleteFileW@Remover@-A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall `anonymous namespace'::Remover::VisitorCallback(
        _anonymous_namespace_::Remover *a1,
        const unsigned __int16 *a2,
        const struct _WIN32_FIND_DATAW *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // r8d

  if ( (a3->dwFileAttributes & 0x10) != 0 )
  {
    v6 = `anonymous namespace'::Remover::DeleteDirectory(a1, a2, a3);
    v7 = ((a3->dwFileAttributes & 0x400) != 0) + 1;
  }
  else
  {
    v6 = `anonymous namespace'::Remover::DeleteFileW((unsigned int (__fastcall **)(const unsigned __int16 *))a1, a2, a3);
    v7 = 0;
  }
  return `anonymous namespace'::Remover::Report((__int64)a1, (__int64)a2, v7, v6);
}

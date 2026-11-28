/*
 * XREFs of ?DeleteFileW@Remover@?A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z @ 0x18055D1D8
 * Callers:
 *     ?VisitorCallback@Remover@?A0x53f96602@@SAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x18055D4B0 (-VisitorCallback@Remover@-A0x53f96602@@SAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SetFileAttributesW_0 @ 0x18016673C (SetFileAttributesW_0.c)
 */

ULONG __fastcall `anonymous namespace'::Remover::DeleteFileW(
        unsigned int (__fastcall **this)(const unsigned __int16 *),
        const unsigned __int16 *a2,
        const struct _WIN32_FIND_DATAW *a3)
{
  if ( ((a3->dwFileAttributes & 1) == 0 || SetFileAttributesW_0(a2, a3->dwFileAttributes & 0xFFFFFFFE)) && (*this)(a2) )
    return 0;
  else
    return RtlGetLastWin32Error();
}

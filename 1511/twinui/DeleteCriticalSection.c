/*
 * XREFs of DeleteCriticalSection @ 0x1800C6088
 * Callers:
 *     sub_1801735D1 @ 0x1801735D1 (sub_1801735D1.c)
 *     unknown_libname_67 @ 0x1801737A0 (unknown_libname_67.c)
 *     ?dtor$1@?0???0WorkQueue@details@Concurrency@@QEAA@XZ@4HA @ 0x1801748FC (-dtor$1@-0---0WorkQueue@details@Concurrency@@QEAA@XZ@4HA.c)
 *     sub_180174DF0 @ 0x180174DF0 (sub_180174DF0.c)
 *     sub_18017629A @ 0x18017629A (sub_18017629A.c)
 *     sub_18022F37A @ 0x18022F37A (sub_18022F37A.c)
 *     sub_18028372D @ 0x18028372D (sub_18028372D.c)
 *     unknown_libname_236 @ 0x180284260 (unknown_libname_236.c)
 *     unknown_libname_237 @ 0x18028441D (unknown_libname_237.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  __imp_DeleteCriticalSection(lpCriticalSection);
}

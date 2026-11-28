/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_41dc05d0b29c8075fd87de33bfd78e93_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803DB2A0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_41dc05d0b29c8075fd87de33bfd78e93_>::Run(
        __int64 a1)
{
  SHChangeNotify(0x4000000, 0x3000u, (LPCVOID)(a1 + 28), *(LPCVOID *)(*(_QWORD *)(a1 + 16) + 8LL));
  SHChangeNotify(4096, 0, *(LPCVOID *)(*(_QWORD *)(a1 + 16) + 8LL), 0LL);
}

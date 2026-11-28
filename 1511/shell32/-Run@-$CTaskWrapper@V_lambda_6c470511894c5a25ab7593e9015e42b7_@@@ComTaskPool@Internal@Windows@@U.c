/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_6c470511894c5a25ab7593e9015e42b7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18037EBF0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6c470511894c5a25ab7593e9015e42b7_>::Run(
        __int64 a1)
{
  SHChangeNotify(0x4000000, 0x3000u, (LPCVOID)(a1 + 28), *(LPCVOID *)(*(_QWORD *)(a1 + 16) + 8LL));
  SHChangeNotify(4096, 0, *(LPCVOID *)(*(_QWORD *)(a1 + 16) + 8LL), 0LL);
}

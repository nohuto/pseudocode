/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_26b87ca59359fe239e5114e68fb2ebc3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18003D360
 * Callers:
 *     <none>
 * Callees:
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18003D394 (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_26b87ca59359fe239e5114e68fb2ebc3_>::Run(
        __int64 a1)
{
  UAFireEvent(&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea, 0LL, *(_QWORD *)(a1 + 16), 0LL);
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
}

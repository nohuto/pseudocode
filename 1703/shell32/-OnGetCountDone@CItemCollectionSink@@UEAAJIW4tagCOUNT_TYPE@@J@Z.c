/*
 * XREFs of ?OnGetCountDone@CItemCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180231490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCollectionSink::OnGetCountDone(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  SetEvent(*(HANDLE *)(a1 + 40));
  *(_DWORD *)(a1 + 48) = a4;
  return 0LL;
}

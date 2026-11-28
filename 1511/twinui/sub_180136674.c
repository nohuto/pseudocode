/*
 * XREFs of sub_180136674 @ 0x180136674
 * Callers:
 *     sub_1801366D8 @ 0x1801366D8 (sub_1801366D8.c)
 *     sub_18048C360 @ 0x18048C360 (sub_18048C360.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180136674(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 48);
  if ( v2 && *(_QWORD *)(a1 + 40) && *(_QWORD *)(a1 + 56) )
  {
    ResetEvent(v2);
    if ( !RegNotifyChangeKeyValue(*(HKEY *)(a1 + 40), 1, 0x10000004u, *(HANDLE *)(a1 + 48), 1) )
      SetThreadpoolWait(*(PTP_WAIT *)(a1 + 56), *(HANDLE *)(a1 + 48), 0LL);
  }
}

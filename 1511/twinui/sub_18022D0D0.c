/*
 * XREFs of sub_18022D0D0 @ 0x18022D0D0
 * Callers:
 *     sub_18022D180 @ 0x18022D180 (sub_18022D180.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_18022D0D0(__int64 a1)
{
  volatile __int64 *v2; // rdi
  __int64 v3; // rsi
  void *v4; // rcx
  void *v5; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = off_180604F58;
  v2 = (volatile __int64 *)&unk_18075B0C0;
  *(_BYTE *)(a1 + 80) = 1;
  v3 = 5LL;
  do
  {
    v4 = (void *)_InterlockedExchange64(v2 + 1, -1LL);
    if ( v4 != (void *)-1LL )
      UnregisterWaitEx(v4, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    v5 = (void *)_InterlockedExchange64(v2, -1LL);
    if ( v5 != (void *)-1LL )
      FindCloseChangeNotification(v5);
    v2 += 9;
    --v3;
  }
  while ( v3 );
  qword_18075FE60 = 0LL;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  result = sub_1800CE624((__int64 *)(a1 + 24));
  if ( *(_QWORD *)(a1 + 16) )
    result = FreeGameConfigStoreClient();
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}

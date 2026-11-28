/*
 * XREFs of PinMftRecordForRestart @ 0x1C015C6E0
 * Callers:
 *     DoAction @ 0x1C014FF74 (DoAction.c)
 * Callees:
 *     NtfsPinMftRecord @ 0x1C00EE628 (NtfsPinMftRecord.c)
 *     OpenAttributeForRestart @ 0x1C015054C (OpenAttributeForRestart.c)
 */

char __fastcall PinMftRecordForRestart(__int64 a1, __int64 a2, __int64 a3, PVOID *a4, _DWORD **a5)
{
  int v5; // r10d
  char v7; // cl
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v5 = *(unsigned __int16 *)(a3 + 20);
  v7 = *(_BYTE *)(a2 + 480);
  v11 = 0LL;
  v12 = (__int64)((unsigned int)(v5 << 9) + (*(_QWORD *)(a3 + 24) << v7)) >> *(_BYTE *)(a2 + 484);
  if ( (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
    OpenAttributeForRestart(a1, a2, a3, &v11);
  return NtfsPinMftRecord(a1, a2, (int *)&v12, 1, a4, a5, 0LL);
}

/*
 * XREFs of PinMftRecordForRestart @ 0x1C0091244
 * Callers:
 *     DoAction @ 0x1C0090C6C (DoAction.c)
 * Callees:
 *     OpenAttributeForRestart @ 0x1C0091068 (OpenAttributeForRestart.c)
 *     NtfsPinMftRecord @ 0x1C00B2AE4 (NtfsPinMftRecord.c)
 */

__int64 __fastcall PinMftRecordForRestart(__int64 a1, __int64 a2, LONGLONG a3, __int64 a4, __int64 a5)
{
  int v5; // r10d
  char v7; // cl
  __int64 v8; // rsi
  int v9; // ebx
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v5 = *(unsigned __int16 *)(a3 + 20);
  v7 = *(_BYTE *)(a2 + 472);
  v8 = a4;
  v11 = 0LL;
  v9 = a2;
  v12 = (__int64)((unsigned int)(v5 << 9) + (*(_QWORD *)(a3 + 24) << v7)) >> *(_BYTE *)(a2 + 476);
  if ( (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
    OpenAttributeForRestart(a1, a2, a3, &v11);
  LOBYTE(a4) = 1;
  return NtfsPinMftRecord(a1, v9, (unsigned int)&v12, a4, v8, a5, 0LL);
}

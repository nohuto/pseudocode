/*
 * XREFs of PinMftRecordForRestart @ 0x1C01D03F8
 * Callers:
 *     DoAction @ 0x1C009F228 (DoAction.c)
 * Callees:
 *     OpenAttributeForRestart @ 0x1C009F698 (OpenAttributeForRestart.c)
 *     NtfsPinMftRecord @ 0x1C00A9AB0 (NtfsPinMftRecord.c)
 */

char __fastcall PinMftRecordForRestart(__int64 a1, __int64 a2, LONGLONG a3, void **a4, __int64 *a5)
{
  __int64 v5; // r10
  char v7; // cl
  __int64 v9; // rax
  __int64 v11; // r10
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v5 = *(_QWORD *)(a3 + 24);
  v7 = *(_BYTE *)(a2 + 480);
  v9 = *(unsigned __int16 *)(a3 + 20);
  v13 = 0LL;
  v11 = (v9 << 9) + (v5 << v7);
  LODWORD(v9) = *(_DWORD *)(a2 + 4);
  v14 = v11 >> *(_BYTE *)(a2 + 484);
  if ( (v9 & 0x10) != 0 )
    OpenAttributeForRestart(a1, a2, a3, &v13);
  return NtfsPinMftRecord(a1, a2, (int *)&v14, 1, a4, a5, 0LL);
}

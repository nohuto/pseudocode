/*
 * XREFs of LfsIsLastRecordRestart @ 0x1C012AD54
 * Callers:
 *     LfsFindLastLsn @ 0x1C012D4A0 (LfsFindLastLsn.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C012F46C (LfsPinOrMapData.c)
 */

bool __fastcall LfsIsLastRecordRestart(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // r10d
  bool v5; // bl
  unsigned __int64 v6; // rdx
  int v7; // ecx
  unsigned int v8; // edi
  unsigned __int64 v9; // rdx
  char v11; // [rsp+80h] [rbp+8h] BYREF
  __int64 v12; // [rsp+88h] [rbp+10h] BYREF
  char v13; // [rsp+90h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+20h] BYREF

  v12 = a2;
  v4 = a1;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 32) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v7 = *(_DWORD *)(a1 + 40);
  v8 = v6 & (v7 - 1);
  v9 = -v7 & v6;
  if ( v9 == a3 )
    return *(_DWORD *)(a2 + v8 + 32) == 2;
  Bcb = 0LL;
  if ( (int)LfsPinOrMapData(v4, v9, v7, 0, 1, 1, (__int64)&v11, (__int64)&v12, (__int64)&Bcb, (__int64)&v13) >= 0
    && !v11 )
  {
    v5 = *(_DWORD *)(v12 + v8 + 32) == 2;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v5;
}

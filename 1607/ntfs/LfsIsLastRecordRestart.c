/*
 * XREFs of LfsIsLastRecordRestart @ 0x1C01391C0
 * Callers:
 *     LfsFindLastLsn @ 0x1C01375D4 (LfsFindLastLsn.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C0115644 (LfsPinOrMapData.c)
 */

bool __fastcall LfsIsLastRecordRestart(__int64 a1, char *a2, __int64 a3)
{
  bool v5; // di
  unsigned __int64 v6; // rdx
  ULONG v7; // ecx
  unsigned int v8; // ebx
  LARGE_INTEGER v9; // rdx
  char v11; // [rsp+90h] [rbp+8h] BYREF
  char *v12; // [rsp+98h] [rbp+10h] BYREF
  int v13; // [rsp+A0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp+20h] BYREF

  v12 = a2;
  v5 = 0;
  v6 = *((_QWORD *)a2 + 4) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v7 = *(_DWORD *)(a1 + 40);
  v8 = v6 & (v7 - 1);
  v9.QuadPart = -v7 & v6;
  if ( v9.QuadPart == a3 )
  {
    if ( v8 >= *(_DWORD *)(a1 + 80) && v8 + *(unsigned __int16 *)(a1 + 96) <= v7 )
      return *(_DWORD *)&a2[v8 + 32] == 2;
  }
  else
  {
    Bcb = 0LL;
    if ( (int)LfsPinOrMapData(a1, v9, v7, 0, 1, 1, &v11, (PVOID *)&v12, &Bcb, &v13) >= 0
      && !v11
      && v8 >= *(_DWORD *)(a1 + 80)
      && v8 + *(unsigned __int16 *)(a1 + 96) <= *(_DWORD *)(a1 + 40) )
    {
      v5 = *(_DWORD *)&v12[v8 + 32] == 2;
    }
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  return v5;
}

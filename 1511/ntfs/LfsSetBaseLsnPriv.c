/*
 * XREFs of LfsSetBaseLsnPriv @ 0x1C009F6C4
 * Callers:
 *     LfsWriteRestartArea @ 0x1C009F828 (LfsWriteRestartArea.c)
 * Callees:
 *     LfsFindCurrentAvail @ 0x1C009F724 (LfsFindCurrentAvail.c)
 *     LfsFindOldestClientLsn @ 0x1C009F7F0 (LfsFindOldestClientLsn.c)
 */

__int64 __fastcall LfsSetBaseLsnPriv(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // r11
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r10
  int v7; // ecx
  __int64 *v8; // r11
  __int64 v9; // rax
  __int64 result; // rax

  v3 = a1 + 33;
  if ( a3 > a1[33] )
  {
    if ( a3 > *a2 )
      *a2 = a3;
    v4 = a1[26];
    v5 = a1[25];
    *v3 = a3;
    LfsFindOldestClientLsn(v5, v4, v3);
    v7 = *(_DWORD *)(v6 + 120);
    v9 = *v8;
    *(_DWORD *)(v6 + 428) &= ~0x20u;
    *(_QWORD *)(v6 + 272) = (unsigned __int64)(v9 << v7) >> ((unsigned __int8)v7 - 3);
    return LfsFindCurrentAvail(v6);
  }
  return result;
}

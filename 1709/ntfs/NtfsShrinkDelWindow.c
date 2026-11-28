/*
 * XREFs of NtfsShrinkDelWindow @ 0x1C010D6D4
 * Callers:
 *     NtfsInsertCachedRun @ 0x1C010D320 (NtfsInsertCachedRun.c)
 * Callees:
 *     NtfsDeleteDelWindow @ 0x1C013F7D0 (NtfsDeleteDelWindow.c)
 */

__int16 __fastcall NtfsShrinkDelWindow(__int64 a1, __int64 a2, char a3, unsigned __int16 a4)
{
  __int64 v5; // rax
  __int16 *v6; // r11
  __int16 result; // ax
  __int16 v8; // cx

  if ( a3 )
    v5 = *(_QWORD *)(a1 + 24);
  else
    v5 = *(_QWORD *)(a1 + 32);
  v6 = (__int16 *)(v5 + 4LL * a4);
  result = *v6;
  v8 = v6[1];
  if ( *v6 == v8 )
  {
    LOBYTE(a2) = a3;
    return NtfsDeleteDelWindow(a1, a2, a4);
  }
  else if ( (_BYTE)a2 )
  {
    *v6 = ++result;
  }
  else
  {
    v6[1] = v8 - 1;
  }
  return result;
}

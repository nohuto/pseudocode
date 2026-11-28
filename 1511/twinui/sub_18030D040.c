/*
 * XREFs of sub_18030D040 @ 0x18030D040
 * Callers:
 *     <none>
 * Callees:
 *     sub_18031E5F0 @ 0x18031E5F0 (sub_18031E5F0.c)
 *     sub_18057D09C @ 0x18057D09C (sub_18057D09C.c)
 */

void __fastcall sub_18030D040(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  if ( *(_DWORD *)(a2 + 20) == 1 )
  {
    *(_BYTE *)(a1 + 1355) = 1;
  }
  else if ( *(_DWORD *)(a2 + 20) == 2 && *(_DWORD *)(a2 + 12) == 2 )
  {
    *(_BYTE *)(a1 + 1355) = 0;
  }
  v4 = *(_QWORD *)(a1 + 360);
  if ( (!v4 || !(unsigned int)sub_18057D09C(v4, *(_QWORD *)a2)) && *(_DWORD *)(a2 + 20) == 4 && !*(_DWORD *)(a2 + 64) )
    sub_18031E5F0(a1 - 8, a2, *(_QWORD *)(a2 + 32));
}

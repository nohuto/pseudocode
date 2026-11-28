/*
 * XREFs of sub_18030CEB0 @ 0x18030CEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18031E5F0 @ 0x18031E5F0 (sub_18031E5F0.c)
 *     sub_18057D09C @ 0x18057D09C (sub_18057D09C.c)
 */

void __fastcall sub_18030CEB0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 360);
  if ( (!v4 || !(unsigned int)sub_18057D09C(v4, *(_QWORD *)a2)) && *(_DWORD *)(a2 + 20) == 2 && *(_BYTE *)(a2 + 40) == 1 )
    sub_18031E5F0(a1 - 8, a2, *(_QWORD *)(a2 + 32));
}

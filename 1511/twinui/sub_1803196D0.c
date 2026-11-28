/*
 * XREFs of sub_1803196D0 @ 0x1803196D0
 * Callers:
 *     sub_18030A6C8 @ 0x18030A6C8 (sub_18030A6C8.c)
 *     sub_180319704 @ 0x180319704 (sub_180319704.c)
 *     sub_18031FC2C @ 0x18031FC2C (sub_18031FC2C.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1803196D0(__int64 a1, __int64 a2)
{
  char v2; // r8
  __int64 v3; // rax

  v2 = 1;
  if ( (unsigned int)(*(_DWORD *)(a1 + 1312) - 1) > 2 )
    return 0;
  v3 = *(_QWORD *)(a1 + 1304);
  if ( !v3 || a2 != v3 )
    return 0;
  return v2;
}

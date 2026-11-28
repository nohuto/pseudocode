/*
 * XREFs of sub_1803BFF00 @ 0x1803BFF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803BAC28 @ 0x1803BAC28 (sub_1803BAC28.c)
 *     sub_1803BFDC0 @ 0x1803BFDC0 (sub_1803BFDC0.c)
 *     sub_1803C01C4 @ 0x1803C01C4 (sub_1803C01C4.c)
 */

int __fastcall sub_1803BFF00(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  void *v4; // rcx

  v2 = sub_1803BAC28(*(_QWORD *)(a1[2] + 16LL));
  if ( v2 )
    LODWORD(v2) = sub_1803C01C4(v2, a1[1]);
  v3 = a1[1];
  if ( v3 )
    LODWORD(v2) = sub_1803BFDC0(v3);
  v4 = (void *)a1[3];
  if ( v4 )
    LODWORD(v2) = SetEvent(v4);
  return v2;
}

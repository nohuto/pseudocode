/*
 * XREFs of sub_1803C8CC0 @ 0x1803C8CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803CB800 @ 0x1803CB800 (sub_1803CB800.c)
 */

__int64 __fastcall sub_1803C8CC0(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8

  LOBYTE(a2) = *(_BYTE *)(a1 + 80);
  v2 = 0LL;
  if ( (_BYTE)a2 )
    v2 = *(unsigned __int16 *)(a1 + 84) | (unsigned __int64)(*(unsigned __int16 *)(a1 + 88) << 16);
  sub_1803CB800(*(_QWORD *)(a1 + 72), a2, v2);
  return 0LL;
}

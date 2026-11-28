/*
 * XREFs of sub_1804AB1FC @ 0x1804AB1FC
 * Callers:
 *     sub_1804AB3D0 @ 0x1804AB3D0 (sub_1804AB3D0.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 */

void __fastcall sub_1804AB1FC(__int64 a1)
{
  bool v1; // zf

  v1 = *(_QWORD *)(a1 + 24) == 0LL;
  *(_QWORD *)a1 = off_180612C98;
  if ( !v1 )
    sub_1801489A4(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) )
    sub_1801489A4(a1 + 32);
  if ( *(_BYTE *)(a1 + 48) )
  {
    UnInitThread(a1);
    UnInitProcessPriv(&_ImageBase);
  }
  *(_QWORD *)(a1 + 32) = off_180612C68;
  sub_1801489A4(a1 + 32);
  *(_QWORD *)(a1 + 16) = off_180612C68;
  sub_1801489A4(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
}

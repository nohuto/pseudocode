/*
 * XREFs of sub_1802B9090 @ 0x1802B9090
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C0FC4 @ 0x1800C0FC4 (sub_1800C0FC4.c)
 *     sub_180145D28 @ 0x180145D28 (sub_180145D28.c)
 */

__int64 __fastcall sub_1802B9090(__int64 a1)
{
  int v2; // edi

  v2 = sub_1800C0FC4(a1 - 24);
  if ( v2 >= 0 )
  {
    sub_180145D28((__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 24));
    if ( *(_BYTE *)(a1 + 16) )
    {
      OleUninitialize();
      *(_BYTE *)(a1 + 16) = 0;
    }
  }
  return (unsigned int)v2;
}

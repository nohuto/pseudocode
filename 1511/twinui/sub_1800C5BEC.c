/*
 * XREFs of sub_1800C5BEC @ 0x1800C5BEC
 * Callers:
 *     sub_180036C60 @ 0x180036C60 (sub_180036C60.c)
 *     sub_18004FE6C @ 0x18004FE6C (sub_18004FE6C.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5C1C @ 0x1800C5C1C (sub_1800C5C1C.c)
 *     sub_1800C5D08 @ 0x1800C5D08 (sub_1800C5D08.c)
 *     sub_1801136D0 @ 0x1801136D0 (sub_1801136D0.c)
 *     sub_18023EBE0 @ 0x18023EBE0 (sub_18023EBE0.c)
 *     sub_1802412F0 @ 0x1802412F0 (sub_1802412F0.c)
 *     sub_18024D8A0 @ 0x18024D8A0 (sub_18024D8A0.c)
 *     sub_180250B50 @ 0x180250B50 (sub_180250B50.c)
 *     sub_180251B0C @ 0x180251B0C (sub_180251B0C.c)
 *     sub_180256CA0 @ 0x180256CA0 (sub_180256CA0.c)
 *     sub_180264038 @ 0x180264038 (sub_180264038.c)
 *     sub_18027271C @ 0x18027271C (sub_18027271C.c)
 *     sub_18028AFA0 @ 0x18028AFA0 (sub_18028AFA0.c)
 *     sub_18028B2B0 @ 0x18028B2B0 (sub_18028B2B0.c)
 *     sub_1802C8F54 @ 0x1802C8F54 (sub_1802C8F54.c)
 *     sub_1803851A0 @ 0x1803851A0 (sub_1803851A0.c)
 *     sub_1803B0F08 @ 0x1803B0F08 (sub_1803B0F08.c)
 *     sub_1803C0AF8 @ 0x1803C0AF8 (sub_1803C0AF8.c)
 *     sub_1803C0D8C @ 0x1803C0D8C (sub_1803C0D8C.c)
 *     sub_1803CA3A4 @ 0x1803CA3A4 (sub_1803CA3A4.c)
 *     sub_18046DCEC @ 0x18046DCEC (sub_18046DCEC.c)
 *     sub_180486550 @ 0x180486550 (sub_180486550.c)
 *     sub_180554A24 @ 0x180554A24 (sub_180554A24.c)
 *     sub_180564A2C @ 0x180564A2C (sub_180564A2C.c)
 *     sub_180565964 @ 0x180565964 (sub_180565964.c)
 *     sub_18057701C @ 0x18057701C (sub_18057701C.c)
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 *     sub_180579278 @ 0x180579278 (sub_180579278.c)
 *     sub_18058F7BC @ 0x18058F7BC (sub_18058F7BC.c)
 *     sub_1805CB9B8 @ 0x1805CB9B8 (sub_1805CB9B8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C5BEC(_QWORD *a1)
{
  __int64 result; // rax

  result = -1LL;
  if ( a1[1] == -1LL )
  {
    if ( *a1 )
    {
      do
        ++result;
      while ( *(_WORD *)(*a1 + 2 * result) );
    }
    else
    {
      result = 0LL;
    }
    a1[1] = result;
  }
  return result;
}

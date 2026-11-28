/*
 * XREFs of sub_1803E6634 @ 0x1803E6634
 * Callers:
 *     sub_1803E6780 @ 0x1803E6780 (sub_1803E6780.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CA8C8 @ 0x1800CA8C8 (sub_1800CA8C8.c)
 *     sub_1800F94E0 @ 0x1800F94E0 (sub_1800F94E0.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801E4070 @ 0x1801E4070 (sub_1801E4070.c)
 *     sub_1803E4B34 @ 0x1803E4B34 (sub_1803E4B34.c)
 */

void __fastcall sub_1803E6634(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  sub_180008184((__int64 *)(a1 + 232));
  sub_1803E4B34((__int64 *)(a1 + 224));
  if ( *(_QWORD *)(a1 + 192) )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 200) )
    {
      v3 = 0LL;
      do
      {
        sub_1801E4070(v3 + *(_QWORD *)(a1 + 192));
        ++v2;
        v3 += 16LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 200) );
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 192));
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  sub_1800CA7D0((__int64 *)(a1 + 184));
  sub_1800CA7D0((__int64 *)(a1 + 176));
  sub_1800CA7D0((__int64 *)(a1 + 168));
  sub_180008184((__int64 *)(a1 + 160));
  sub_1800CA8C8((__int64 *)(a1 + 152));
  sub_1800CA7D0((__int64 *)(a1 + 144));
  sub_1800CA7D0((__int64 *)(a1 + 136));
  sub_1800F94E0((volatile signed __int32 **)(a1 + 128));
  sub_1800CA7D0((__int64 *)(a1 + 120));
  sub_1800FC200((__int64 *)(a1 + 112));
  sub_180008184((__int64 *)(a1 + 104));
  sub_1800CA7D0((__int64 *)(a1 + 96));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 88));
  sub_1800CA7D0((__int64 *)(a1 + 80));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  *(_DWORD *)(a1 + 28) = -1073741823;
}

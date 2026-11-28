/*
 * XREFs of sub_1803842B8 @ 0x1803842B8
 * Callers:
 *     sub_180381000 @ 0x180381000 (sub_180381000.c)
 *     sub_180381C60 @ 0x180381C60 (sub_180381C60.c)
 * Callees:
 *     sub_18034A688 @ 0x18034A688 (sub_18034A688.c)
 */

void __fastcall sub_1803842B8(__int64 a1, const WCHAR *a2)
{
  unsigned __int64 v2; // rbx
  _QWORD *v5; // rsi

  v2 = 0LL;
  if ( *(_QWORD *)(a1 + 96) )
  {
    v5 = (_QWORD *)(a1 + 88);
    while ( CompareStringOrdinal(a2, -1, *(LPCWCH *)(*v5 + 8 * v2), -1, 1) != 2 )
    {
      if ( ++v2 >= *(_QWORD *)(a1 + 96) )
        return;
    }
    if ( v2 != 0xFFFFFFFF )
    {
      CoTaskMemFree(*(LPVOID *)(*v5 + 8 * v2));
      sub_18034A688(v5, v2);
    }
  }
}

/*
 * XREFs of sub_180258E9C @ 0x180258E9C
 * Callers:
 *     sub_180257ED0 @ 0x180257ED0 (sub_180257ED0.c)
 *     sub_180259738 @ 0x180259738 (sub_180259738.c)
 * Callees:
 *     sub_180258078 @ 0x180258078 (sub_180258078.c)
 */

void __fastcall sub_180258E9C(__int64 a1, _QWORD *a2)
{
  unsigned __int64 i; // rdi
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 *v6; // rcx

  for ( i = 0LL; i < a2[1]; ++i )
  {
    v4 = 0LL;
    v5 = *(_QWORD *)(*a2 + 8 * i);
    if ( *(_QWORD *)(v5 + 40) )
    {
      do
      {
        CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(v5 + 32) + 8 * v4++));
        v5 = *(_QWORD *)(*a2 + 8 * i);
      }
      while ( v4 < *(_QWORD *)(v5 + 40) );
    }
    v6 = *(__int64 **)(*a2 + 8 * i);
    if ( v6 )
      sub_180258078(v6);
  }
  sub_1801E312C((__int64)a2);
}

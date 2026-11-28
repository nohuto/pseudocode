/*
 * XREFs of sub_180453D6C @ 0x180453D6C
 * Callers:
 *     ??0agent@Concurrency@@QEAA@XZ @ 0x180452E54 (--0agent@Concurrency@@QEAA@XZ.c)
 *     sub_18045349D @ 0x18045349D (sub_18045349D.c)
 *     sub_180477AC2 @ 0x180477AC2 (sub_180477AC2.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180453D6C(__int64 *a1)
{
  HSTRING v2; // rcx
  LPVOID *v3; // rbx
  unsigned __int64 i; // rsi

  v2 = (HSTRING)a1[7];
  if ( v2 )
    WindowsDeleteString(v2);
  sub_180008184(a1 + 6);
  v3 = (LPVOID *)(a1 + 2);
  if ( a1[2] )
  {
    for ( i = 0LL; i < a1[3]; ++i )
      sub_180008184((__int64 *)*v3 + i);
    CoTaskMemFree(*v3);
    *v3 = 0LL;
  }
  a1[3] = 0LL;
  a1[5] = 0LL;
  sub_180008184(a1 + 1);
  return sub_180008184(a1);
}

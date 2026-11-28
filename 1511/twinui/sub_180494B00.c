/*
 * XREFs of sub_180494B00 @ 0x180494B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145900 @ 0x180145900 (sub_180145900.c)
 *     sub_18059F2A0 @ 0x18059F2A0 (sub_18059F2A0.c)
 */

__int64 __fastcall sub_180494B00(__int64 a1, HWND a2, _DWORD *a3)
{
  __int64 v6; // rbx

  *a3 = 0;
  if ( (unsigned __int8)sub_18059F2A0(a2) )
  {
    v6 = 0LL;
    if ( *(_QWORD *)(a1 + 56) )
    {
      while ( !sub_180145900(*(HWND *)(*(_QWORD *)(a1 + 48) + 8 * v6), a2) )
      {
        if ( (unsigned __int64)++v6 >= *(_QWORD *)(a1 + 56) )
          return 0LL;
      }
      *a3 = 1;
    }
  }
  return 0LL;
}

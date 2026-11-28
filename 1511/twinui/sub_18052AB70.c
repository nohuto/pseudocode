/*
 * XREFs of sub_18052AB70 @ 0x18052AB70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_18052AB70(__int64 a1, char a2)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 24); ++i )
      sub_1800CE624((__int64 *)(*(_QWORD *)(a1 + 16) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}

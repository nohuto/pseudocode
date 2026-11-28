/*
 * XREFs of sub_180525C30 @ 0x180525C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180124DF4 @ 0x180124DF4 (sub_180124DF4.c)
 *     sub_180126510 @ 0x180126510 (sub_180126510.c)
 */

__int64 __fastcall sub_180525C30(__int64 a1, char a2)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)(a1 + 48) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 56); ++i )
      sub_1800FC0EC((volatile signed __int32 **)(*(_QWORD *)(a1 + 48) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  sub_1800FC0EC((volatile signed __int32 **)(a1 + 40));
  sub_180124DF4((volatile signed __int32 **)(a1 + 32));
  sub_180126510((volatile signed __int32 **)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}

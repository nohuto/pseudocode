/*
 * XREFs of sub_180249B0C @ 0x180249B0C
 * Callers:
 *     sub_180237BE4 @ 0x180237BE4 (sub_180237BE4.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_180249290 @ 0x180249290 (sub_180249290.c)
 */

int __fastcall sub_180249B0C(__int64 a1, __int64 a2, int a3)
{
  HANDLE Event; // rax
  int result; // eax

  sub_180008134((__int64 *)(a1 + 16), a2);
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  *(_QWORD *)(a1 + 88) = Event;
  if ( Event )
    result = 0;
  else
    result = sub_1800B1F90();
  if ( result >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 32));
    result = CoCreateInstance(&stru_1806D9570, 0LL, 1u, &stru_1806AD3B0, (LPVOID *)(a1 + 32));
    if ( result < 0 )
    {
      if ( result == -2147221164 )
      {
        *(_DWORD *)(a1 + 60) = 0;
        sub_180008184((__int64 *)(a1 + 32));
        return 0;
      }
    }
    else
    {
      result = sub_180249290(a1);
      if ( result >= 0 )
        *(_DWORD *)(a1 + 56) = a3;
    }
  }
  return result;
}

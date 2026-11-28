/*
 * XREFs of sub_180594D54 @ 0x180594D54
 * Callers:
 *     sub_180594760 @ 0x180594760 (sub_180594760.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_1805940CC @ 0x1805940CC (sub_1805940CC.c)
 *     sub_180594140 @ 0x180594140 (sub_180594140.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall sub_180594D54(int a1)
{
  __int64 v2; // rcx
  HANDLE Event; // rdi
  int v4; // ebx
  int result; // eax
  __int64 v6; // rcx
  void *v7; // [rsp+50h] [rbp+18h] BYREF
  HANDLE v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v7 = Event;
  if ( Event )
    v4 = 0;
  else
    v4 = sub_1800B1F90();
  if ( v4 >= 0 )
  {
    v8 = Event;
    v4 = sub_1805940CC(v2, 258, a1, (__int64)&v8);
    if ( v4 >= 0 )
      WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
  }
  result = sub_180142FFC(&v7);
  if ( v4 < 0 )
    return sub_180594140(v6, 258, a1);
  return result;
}

/*
 * XREFs of sub_1800C14C0 @ 0x1800C14C0
 * Callers:
 *     sub_180130A60 @ 0x180130A60 (sub_180130A60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800DA8DC @ 0x1800DA8DC (sub_1800DA8DC.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 */

__int64 __fastcall sub_1800C14C0(__int64 a1, char a2)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)(a1 + 40) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 48); ++i )
      sub_1800DA8DC(*(_QWORD *)(a1 + 40) + 8 * i);
    CoTaskMemFree(*(LPVOID *)(a1 + 40));
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  sub_180008184((__int64 *)(a1 + 32));
  sub_1800FCF00(a1 + 24);
  sub_1800CA7D0(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}

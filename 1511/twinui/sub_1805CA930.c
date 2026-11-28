/*
 * XREFs of sub_1805CA930 @ 0x1805CA930
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 */

__int64 __fastcall sub_1805CA930(__int64 a1, char a2)
{
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx

  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 80);
  if ( v4 )
    sub_18027F8C8(v4);
  sub_1800CA7D0((__int64 *)(a1 + 64));
  sub_1800CA7D0((__int64 *)(a1 + 56));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}

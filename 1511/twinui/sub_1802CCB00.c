/*
 * XREFs of sub_1802CCB00 @ 0x1802CCB00
 * Callers:
 *     sub_1802CCD00 @ 0x1802CCD00 (sub_1802CCD00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802CCD38 @ 0x1802CCD38 (sub_1802CCD38.c)
 */

void __fastcall sub_1802CCB00(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  unsigned __int64 i; // rdi

  *(_QWORD *)a1 = &off_18066E7A0;
  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 64);
  *(_QWORD *)(a1 + 8) = off_18066E768;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
  LeaveCriticalSection(v2);
  DeleteCriticalSection(v2);
  sub_180008184((__int64 *)(a1 + 112));
  sub_180008184((__int64 *)(a1 + 104));
  for ( i = 0LL; i < *(_QWORD *)(a1 + 32); ++i )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * i) )
      sub_1802CCD38();
  }
  sub_1801E312C(a1 + 24);
  sub_1801E312C(a1 + 24);
  *(_DWORD *)(a1 + 20) = -1073741823;
}

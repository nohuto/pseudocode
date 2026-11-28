/*
 * XREFs of sub_1804C45E8 @ 0x1804C45E8
 * Callers:
 *     sub_1804C4168 @ 0x1804C4168 (sub_1804C4168.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 */

__int64 __fastcall sub_1804C45E8(__int64 a1)
{
  _QWORD *v2; // r14
  __int64 v3; // rsi

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_180658388;
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180698860;
  *v2 = off_180698978;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_180698928;
  *v2 = off_180698978;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 96), 0, 0);
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 160));
  InitializeSRWLock((PSRWLOCK)(a1 + 168));
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_180229E90(*((_QWORD *)RequestContext + 12), 0xAu, &stru_1806D2328, a1);
  }
  return a1;
}

/*
 * XREFs of sub_18036854C @ 0x18036854C
 * Callers:
 *     _concrt_static_cleanup @ 0x180373560 (_concrt_static_cleanup.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18036854C(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rbp
  signed int i; // esi
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  v1 = (_RTL_CRITICAL_SECTION *)Context;
  for ( i = 0; (unsigned int)i <= 3; ++i )
  {
    EnterCriticalSection(v1 + 2);
    v4 = 0LL;
    if ( *((_QWORD *)&v1[1].LockCount + i) )
    {
      sub_180008184(&v4);
      (***((void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))&v1[1].LockCount + i))(
        *((_QWORD *)&v1[1].LockCount + i),
        dword_1806BC660,
        &v4);
    }
    LeaveCriticalSection(v1 + 2);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    sub_180008184(&v4);
  }
  return sub_18037323C(0LL);
}

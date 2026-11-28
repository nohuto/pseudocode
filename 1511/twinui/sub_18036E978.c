/*
 * XREFs of sub_18036E978 @ 0x18036E978
 * Callers:
 *     sub_180370AFC @ 0x180370AFC (sub_180370AFC.c)
 *     sub_180371B1C @ 0x180371B1C (sub_180371B1C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18036E978(_RTL_CRITICAL_SECTION *a1, int a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  unsigned int v8; // r12d
  __int64 v9; // rsi
  int v10; // edi
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF

  v4 = a2;
  lpCriticalSection = a1 + 2;
  v8 = 0;
  EnterCriticalSection(a1 + 2);
  v13 = 0LL;
  sub_180008184(&v13);
  (***((void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))&a1[1].LockCount + v4))(
    *((_QWORD *)&a1[1].LockCount + v4),
    dword_1806BC6A0,
    &v13);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
  v9 = 0LL;
  if ( (a4 & 1) == 0
    || (v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&a1[1].LockCount + v4) + 24LL))(*((_QWORD *)&a1[1].LockCount
                                                                                                + v4)),
        v10 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a3 + 24LL))(a3)) )
  {
    v9 = _InterlockedExchange64((volatile __int64 *)&a1[1].LockCount + v4, a3);
    a3 = v9;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&a1[1].LockCount + v4) + 8LL))(*((_QWORD *)&a1[1].LockCount + v4));
  }
  else
  {
    v8 = -2147467259;
  }
  if ( (a4 & 2) != 0 )
  {
    v14 = 0LL;
    sub_180008184(&v14);
    if ( (**(int (__fastcall ***)(__int64, _DWORD *, __int64 *))a3)(a3, dword_1806BC680, &v14) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
    sub_180008184(&v14);
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13);
  LeaveCriticalSection(lpCriticalSection);
  sub_180008184(&v13);
  return v8;
}

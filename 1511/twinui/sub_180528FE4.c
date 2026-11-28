/*
 * XREFs of sub_180528FE4 @ 0x180528FE4
 * Callers:
 *     sub_1805293A0 @ 0x1805293A0 (sub_1805293A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180528FE4(RTL_SRWLOCK **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int i; // ebp
  RTL_SRWLOCK *v5; // rax
  PVOID Ptr; // rdi
  int v7; // eax
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+18h] BYREF

  sub_1800E1820(*a1 + 4, &SRWLock);
  if ( LOBYTE((*a1)[5].Ptr) )
  {
    v2 = (*(__int64 (__fastcall **)(PVOID, unsigned int *))(*(_QWORD *)(*a1)[3].Ptr + 24LL))((*a1)[3].Ptr, &v11);
    v3 = v2;
    if ( v2 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        79,
        (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
        v2);
      goto LABEL_12;
    }
    for ( i = 0; i < v11; ++i )
    {
      v5 = *a1;
      v12 = 0LL;
      Ptr = v5[3].Ptr;
      sub_180008184(&v12);
      v7 = (*(__int64 (__fastcall **)(PVOID, _QWORD, void *, __int64 *))(*(_QWORD *)Ptr + 32LL))(
             Ptr,
             i,
             &unk_1806D53B0,
             &v12);
      if ( v7 >= 0 )
        (*(void (__fastcall **)(__int64, PVOID, PVOID))(*(_QWORD *)v12 + 24LL))(v12, (*a1)[1].Ptr, (*a1)[2].Ptr);
      else
        sub_180145174(
          (int)retaddr,
          83,
          (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
          v7);
      sub_180008184(&v12);
    }
    v8 = dwmapi_140(95LL);
    if ( v8 < 0 )
      sub_180145174(
        (int)retaddr,
        88,
        (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
        v8);
  }
  v3 = 0;
LABEL_12:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v3;
}

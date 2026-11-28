/*
 * XREFs of sub_1803D7C20 @ 0x1803D7C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D6F90 @ 0x1803D6F90 (sub_1803D6F90.c)
 *     sub_1803D8390 @ 0x1803D8390 (sub_1803D8390.c)
 *     sub_1803D8E90 @ 0x1803D8E90 (sub_1803D8E90.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803D7C20(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  PSRWLOCK SRWLock[5]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  int v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  SRWLock[1] = (PSRWLOCK)-2LL;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 48LL))(a3, &v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        sub_1803D6F90(a1, a2);
      }
      else if ( v11 == 2 )
      {
        v12 = 0LL;
        sub_1803D8390(a1 + *(int *)(*(_QWORD *)(a1 + 8) + 4LL) + 8LL, SRWLock);
        sub_180006C98(&v12, (__int64 *)(a1 + 24));
        ++*(_DWORD *)(a1 + 32);
        ReleaseSRWLockExclusive(SRWLock[0]);
        if ( v12 )
          (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 72LL))(v12, a2, a3);
        sub_180008184(&v12);
      }
    }
    else
    {
      sub_1803D8E90(a1, a2);
    }
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 205, (int)"internal\\shell\\inc\\chaininghelpers.h", v6);
    return v7;
  }
}

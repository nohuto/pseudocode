/*
 * XREFs of sub_1801120C0 @ 0x1801120C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180047870 @ 0x180047870 (sub_180047870.c)
 *     sub_1800BF530 @ 0x1800BF530 (sub_1800BF530.c)
 *     sub_1800C826C @ 0x1800C826C (sub_1800C826C.c)
 *     sub_1800C8560 @ 0x1800C8560 (sub_1800C8560.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010A750 @ 0x18010A750 (sub_18010A750.c)
 *     sub_180143C7C @ 0x180143C7C (sub_180143C7C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805185EC @ 0x1805185EC (sub_1805185EC.c)
 */

__int64 __fastcall sub_1801120C0(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4)
{
  char v6; // si
  int v8; // ecx
  LPVOID v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // esi
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // esi
  __int64 (__fastcall *v17)(__int64); // rdi
  __int64 (__fastcall *v18)(__int64); // rdi
  __int64 (__fastcall *v19)(__int64); // rdi
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+8h] BYREF
  __int64 v26; // [rsp+78h] [rbp+20h] BYREF

  sub_1800BF530(&SRWLock, (RTL_SRWLOCK *)(a1 + 88));
  v6 = *(_BYTE *)(a1 + 552);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( !a4 || CompareStringW(0x7Fu, 1u, a4, -1, L"ConvertibleSlateMode", -1) != 2 )
    return 0LL;
  sub_180143C7C(a1 + 452);
  v8 = *(_DWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 460) = *(_DWORD *)(a1 + 464);
  *(_DWORD *)(a1 + 468) = -1;
  *(_DWORD *)(a1 + 464) = v8 == 1;
  v9 = sub_1800C8560();
  if ( sub_1800C8618((__int64)v9) )
  {
    sub_1800C8560();
    sub_1800C826C(
      v10,
      *(_DWORD *)(a1 + 452),
      *(_DWORD *)(a1 + 456),
      *(_DWORD *)(a1 + 460),
      *(_DWORD *)(a1 + 464),
      *(_DWORD *)(a1 + 468));
  }
  if ( !v6 )
    return 0LL;
  (*(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)(a1 - 16) + 48LL))(a1 - 16, &SRWLock);
  if ( !(_DWORD)SRWLock )
    return 0LL;
  v11 = GetSystemMetrics(8195) == 0;
  if ( v11 == *(_DWORD *)(a1 + 64) )
  {
    sub_180047870();
    return 0LL;
  }
  if ( (_DWORD)SRWLock != 1 )
  {
    if ( (_DWORD)SRWLock == 2 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(a1 - 16) + 32LL))(a1 - 16, v11, 10LL);
      v21 = v20;
      if ( v20 < 0 )
      {
        sub_1800E45D0((int)retaddr, 236, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v20);
        return v21;
      }
    }
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 120) )
    return 0LL;
  v12 = a1 - 96;
  v26 = a1 - 96;
  sub_180007414(&v26);
  v22 = a1 - 96;
  sub_180007414(&v22);
  v13 = *(unsigned int *)(a1 + 100);
  v23 = v11;
  v16 = sub_1805185EC(v15, v14, v13, &v22);
  if ( a1 != 96 )
  {
    v17 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
    if ( v17 == sub_18010A750 )
      sub_18010A750(v12);
    else
      v17(v12);
  }
  if ( v16 >= 0 )
  {
    if ( v12 )
    {
      v19 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
      if ( v19 == sub_18010A750 )
        sub_18010A750(v12);
      else
        v19(v12);
    }
    return 0LL;
  }
  sub_1800E45D0((int)retaddr, 232, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v16);
  if ( v12 )
  {
    v18 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
    if ( v18 == sub_18010A750 )
      sub_18010A750(v12);
    else
      v18(v12);
  }
  return (unsigned int)v16;
}

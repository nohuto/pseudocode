/*
 * XREFs of sub_180112500 @ 0x180112500
 * Callers:
 *     sub_180057270 @ 0x180057270 (sub_180057270.c)
 *     sub_1800576FC @ 0x1800576FC (sub_1800576FC.c)
 *     sub_180057BBC @ 0x180057BBC (sub_180057BBC.c)
 *     sub_18009BD20 @ 0x18009BD20 (sub_18009BD20.c)
 *     sub_1800D57C0 @ 0x1800D57C0 (sub_1800D57C0.c)
 * Callees:
 *     sub_180009270 @ 0x180009270 (sub_180009270.c)
 *     sub_18004A1F8 @ 0x18004A1F8 (sub_18004A1F8.c)
 *     sub_180096490 @ 0x180096490 (sub_180096490.c)
 *     sub_180097580 @ 0x180097580 (sub_180097580.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C99B0 @ 0x1800C99B0 (sub_1800C99B0.c)
 *     sub_1800D0440 @ 0x1800D0440 (sub_1800D0440.c)
 *     sub_1800D2880 @ 0x1800D2880 (sub_1800D2880.c)
 *     sub_1801076E0 @ 0x1801076E0 (sub_1801076E0.c)
 *     sub_180108450 @ 0x180108450 (sub_180108450.c)
 *     sub_18011247C @ 0x18011247C (sub_18011247C.c)
 *     sub_18011D7E0 @ 0x18011D7E0 (sub_18011D7E0.c)
 *     sub_18011F970 @ 0x18011F970 (sub_18011F970.c)
 *     sub_180129B20 @ 0x180129B20 (sub_180129B20.c)
 *     sub_1801303A0 @ 0x1801303A0 (sub_1801303A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180112500(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rbx
  __int64 (__fastcall *v5)(__int64, _DWORD *, volatile signed __int32 **); // rbx
  int v6; // eax
  bool v7; // r15
  void (__fastcall *v8)(volatile signed __int32 *); // r14
  __int64 (__fastcall **v9)(__int64, __int64, volatile signed __int32 **); // rax
  __int64 (__fastcall *v10)(__int64, __int64, volatile signed __int32 **); // rbx
  int v11; // eax
  volatile signed __int32 *v12; // r14
  bool v13; // r15
  __int64 v14; // rbx
  int v15; // esi
  unsigned int v17; // r14d
  volatile signed __int32 *v18; // rax
  unsigned int v19; // esi
  volatile signed __int32 *v20; // [rsp+58h] [rbp+38h] BYREF

  if ( a2 )
  {
    v4 = 0LL;
    v20 = 0LL;
    v7 = 1;
    if ( a1 )
    {
      v5 = **(__int64 (__fastcall ***)(__int64, _DWORD *, volatile signed __int32 **))a1;
      if ( (char *)v5 == (char *)sub_180097580 )
      {
        v6 = sub_180097580(a1, &dword_1805EED60, &v20);
      }
      else if ( (char *)v5 == (char *)sub_1801076E0 )
      {
        v6 = sub_1801076E0();
      }
      else if ( (char *)v5 == (char *)sub_18011D7E0 )
      {
        v6 = sub_18011D7E0(a1, &dword_1805EED60, &v20);
      }
      else if ( (char *)v5 == (char *)sub_180129B20 )
      {
        v6 = sub_180129B20(a1, &dword_1805EED60, &v20);
      }
      else
      {
        v6 = (char *)v5 == (char *)sub_1801303A0
           ? sub_1801303A0(a1, &dword_1805EED60, &v20)
           : v5(a1, &dword_1805EED60, &v20);
      }
      v4 = v20;
      if ( v6 < 0 )
        v7 = 0;
    }
    if ( v4 )
    {
      v20 = 0LL;
      v8 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
      if ( (char *)v8 == (char *)sub_180108450 )
      {
        sub_180108450(v4);
      }
      else if ( (char *)v8 == (char *)sub_1800D0440 )
      {
        sub_1800D0440((__int64)v4);
      }
      else if ( (char *)v8 == (char *)sub_1800D2880 )
      {
        sub_1800D2880((__int64)v4);
      }
      else if ( (char *)v8 == (char *)sub_1800C99B0 )
      {
        sub_1800C99B0((__int64)v4);
      }
      else if ( (char *)v8 == (char *)sub_180096490 )
      {
        sub_180096490((__int64)v4);
      }
      else
      {
        v8(v4);
      }
    }
    if ( !v7 )
      goto LABEL_25;
    v9 = *(__int64 (__fastcall ***)(__int64, __int64, volatile signed __int32 **))a2;
    v20 = 0LL;
    v10 = *v9;
    if ( (char *)*v9 == (char *)sub_18011F970 )
    {
      v11 = sub_18011F970(a2, &dword_1805EED60, &v20);
    }
    else if ( (char *)v10 == (char *)sub_180009270 )
    {
      v11 = sub_180009270(a2, (__int64)&dword_1805EED60, &v20);
    }
    else
    {
      v11 = v10(a2, (__int64)&dword_1805EED60, &v20);
    }
    v12 = v20;
    v13 = v11 >= 0;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( !v13 )
    {
      LODWORD(v20) = 0;
      v15 = sub_18011247C(a2, (__int64)&iid, &v20);
      if ( v15 >= 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
        v17 = *(_DWORD *)(a1 + 16);
        *(_DWORD *)(a1 + 16) = (_DWORD)v20;
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 8));
        if ( v17 )
          sub_18004A1F8(v17);
      }
    }
    else
    {
LABEL_25:
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
      if ( *(_QWORD *)(a1 + 24) != a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        v14 = *(_QWORD *)(a1 + 24);
        *(_QWORD *)(a1 + 24) = a2;
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 8));
      return 0;
    }
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
    v18 = *(volatile signed __int32 **)(a1 + 24);
    *(_QWORD *)(a1 + 24) = 0LL;
    v19 = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 16) = 0;
    v20 = v18;
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 8));
    if ( v19 )
      sub_18004A1F8(v19);
    else
      sub_1800B27BC(&v20);
    v15 = 0;
    sub_1800B27BC(&v20);
  }
  return (unsigned int)v15;
}

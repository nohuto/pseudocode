/*
 * XREFs of sub_1800ED230 @ 0x1800ED230
 * Callers:
 *     sub_18005F3E0 @ 0x18005F3E0 (sub_18005F3E0.c)
 *     sub_1800B10F0 @ 0x1800B10F0 (sub_1800B10F0.c)
 *     sub_1800BEE78 @ 0x1800BEE78 (sub_1800BEE78.c)
 *     sub_180114048 @ 0x180114048 (sub_180114048.c)
 *     sub_180115DA0 @ 0x180115DA0 (sub_180115DA0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_1800F9E10 @ 0x1800F9E10 (sub_1800F9E10.c)
 *     sub_18010DFA0 @ 0x18010DFA0 (sub_18010DFA0.c)
 *     sub_180124750 @ 0x180124750 (sub_180124750.c)
 *     sub_1801248F0 @ 0x1801248F0 (sub_1801248F0.c)
 *     sub_18014A434 @ 0x18014A434 (sub_18014A434.c)
 *     sub_18014A45C @ 0x18014A45C (sub_18014A45C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800ED230(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // ebx
  __int64 (__fastcall *v4)(); // rdi
  __int64 v5; // r14
  __int64 v6; // r14

  v2 = _InterlockedDecrement(a1 + 3);
  if ( v2 )
    return v2;
  if ( a1 )
  {
    v4 = *(__int64 (__fastcall **)())(*(_QWORD *)a1 + 32LL);
    if ( v4 == sub_1800ED410 )
    {
      sub_18014A434(a1);
      operator delete((void *)a1);
    }
    else if ( (char *)v4 == (char *)sub_18009F460 )
    {
      v5 = *((_QWORD *)a1 + 4);
      if ( v5 )
      {
        *((_QWORD *)a1 + 4) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      v6 = *((_QWORD *)a1 + 2);
      if ( v6 )
      {
        *((_QWORD *)a1 + 2) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      *((_DWORD *)a1 + 3) = -1073741823;
      operator delete((void *)a1);
    }
    else if ( (char *)v4 == (char *)sub_1800E5910 )
    {
      sub_18014A45C(a1);
      operator delete((void *)a1);
    }
    else if ( (char *)v4 == (char *)sub_1800077E0 )
    {
      sub_1800077E0(a1, 1);
    }
    else if ( (char *)v4 == (char *)sub_1800F9E10 )
    {
      sub_1800F9E10(a1, 1LL);
    }
    else if ( (char *)v4 == (char *)sub_1801248F0 )
    {
      sub_1801248F0(a1, 1LL);
    }
    else if ( (char *)v4 == (char *)sub_180124750 )
    {
      sub_180124750(a1, 1LL);
    }
    else if ( (char *)v4 == (char *)sub_18010DFA0 )
    {
      sub_18010DFA0(a1, 1LL);
    }
    else
    {
      ((void (__fastcall *)(volatile signed __int32 *, __int64))v4)(a1, 1LL);
    }
  }
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}

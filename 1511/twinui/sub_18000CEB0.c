/*
 * XREFs of sub_18000CEB0 @ 0x18000CEB0
 * Callers:
 *     sub_1800A00BC @ 0x1800A00BC (sub_1800A00BC.c)
 * Callees:
 *     sub_18000BCE0 @ 0x18000BCE0 (sub_18000BCE0.c)
 *     sub_18000EEA8 @ 0x18000EEA8 (sub_18000EEA8.c)
 *     sub_18000EFB0 @ 0x18000EFB0 (sub_18000EFB0.c)
 *     sub_18000F000 @ 0x18000F000 (sub_18000F000.c)
 *     sub_18000F08C @ 0x18000F08C (sub_18000F08C.c)
 *     sub_1800A5634 @ 0x1800A5634 (sub_1800A5634.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_18011E080 @ 0x18011E080 (sub_18011E080.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18000CEB0(__int64 a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdi
  volatile signed __int32 **v4; // r14
  volatile signed __int32 *v5; // rbx
  void (__fastcall *v6)(__int64); // rbx
  int v8; // eax
  int v9; // eax
  __int128 v10; // [rsp+30h] [rbp-20h]
  __int128 v11; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  __int64 v14; // [rsp+90h] [rbp+40h]
  PSRWLOCK SRWLock; // [rsp+98h] [rbp+48h] BYREF

  v2 = (__int64 *)sub_18000F08C(&v13, a1 + 616);
  v3 = *v2;
  v14 = *v2;
  *v2 = 0LL;
  if ( v13 )
  {
    v13 = 0LL;
    sub_18000F000();
  }
  v4 = (volatile signed __int32 **)(a1 + 8);
  *(_QWORD *)&v10 = a1 - 80;
  *((_QWORD *)&v10 + 1) = v3;
  v5 = 0LL;
  sub_1800BFE68(&SRWLock, a1 + 16);
  if ( *(_QWORD *)(a1 + 8) )
  {
    v5 = *v4;
    _InterlockedIncrement(*v4 + 3);
    v3 = v14;
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v5 )
  {
    v11 = v10;
    sub_18000EEA8(&v11, v5, a1 + 8);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v5 + 24LL))(v5, 1LL);
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
    v3 = v14;
  }
  if ( *(_BYTE *)(a1 + 666) )
  {
    v8 = sub_18011E080(a1 + 528);
    if ( v8 < 0 )
      sub_180145174(
        retaddr,
        992LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v8);
    v9 = sub_1800A5634(a1 - 80, 1LL);
    if ( v9 < 0 )
      sub_180145174(
        retaddr,
        993LL,
        "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (unsigned int)v9);
  }
  if ( !*(_BYTE *)(a1 + 665) )
    sub_18000BCE0(a1 - 80);
  if ( v3 )
  {
    v14 = 0LL;
    v6 = *(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v6 == (char *)sub_18000EFB0 )
      sub_18000EFB0(v3);
    else
      v6(v3);
  }
  return 0LL;
}

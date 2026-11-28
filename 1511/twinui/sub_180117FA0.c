/*
 * XREFs of sub_180117FA0 @ 0x180117FA0
 * Callers:
 *     sub_180117F3C @ 0x180117F3C (sub_180117F3C.c)
 *     sub_180117F6C @ 0x180117F6C (sub_180117F6C.c)
 * Callees:
 *     sub_1800BEA10 @ 0x1800BEA10 (sub_1800BEA10.c)
 *     sub_1800BEB40 @ 0x1800BEB40 (sub_1800BEB40.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180117FA0(__int64 a1, RTL_SRWLOCK *a2)
{
  void *(*v3)(); // rbx
  char *v4; // rax
  char *v5; // rbx
  void *(*v6)(); // rdi
  char *v7; // rsi
  __int64 (*v8)(); // rdi
  __int64 (*v9)(); // rbx
  int v10; // eax
  void *(*v12)(); // rdi
  RTL_SRWLOCK *v13; // rax
  void **v14; // rcx
  void *v15; // rdi
  volatile signed __int32 *v16; // rdi
  __int64 (__fastcall *v17)(volatile signed __int32 *); // rbp
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  SRWLock = a2;
  v3 = *(void *(**)())(*(_QWORD *)a1 + 32LL);
  if ( v3 == sub_1800BEA40 )
    v4 = (char *)&unk_180740E70;
  else
    v4 = (char *)((__int64 (__fastcall *)(__int64))v3)(a1);
  v5 = v4 + 8;
  v6 = *(void *(**)())(*(_QWORD *)a1 + 48LL);
  if ( v6 == sub_1800BEA20 )
    v7 = (char *)&unk_180741310;
  else
    v7 = (char *)((__int64 (__fastcall *)(__int64))v6)(a1);
  for ( ; v5 < v7; v5 += 8 )
  {
    if ( *(_QWORD *)v5 )
    {
      v8 = *(__int64 (**)())(*(_QWORD *)a1 + 24LL);
      if ( v8 != sub_1800BEA50 )
        ((void (__fastcall *)(__int64))v8)(a1);
      if ( **(_QWORD **)(*(_QWORD *)v5 + 24LL) )
      {
        v12 = *(void *(**)())(*(_QWORD *)a1 + 56LL);
        if ( v12 == sub_1800BEA10 )
          v13 = (RTL_SRWLOCK *)sub_1800BEA10();
        else
          v13 = (RTL_SRWLOCK *)((__int64 (__fastcall *)(__int64))v12)(a1);
        sub_1800BFE68(&SRWLock, v13);
        v14 = *(void ***)(*(_QWORD *)v5 + 24LL);
        v15 = *v14;
        if ( *v14 )
        {
          *v14 = 0LL;
          if ( SRWLock )
          {
            ReleaseSRWLockExclusive(SRWLock);
            SRWLock = 0LL;
          }
          v16 = (volatile signed __int32 *)DecodePointer(v15);
          v17 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL);
          if ( v17 == sub_1800BEB40 )
            sub_1800BEB40(v16);
          else
            v17(v16);
        }
        else
        {
          sub_180133920(&SRWLock);
        }
      }
    }
  }
  v9 = *(__int64 (**)())(*(_QWORD *)a1 + 24LL);
  if ( v9 == sub_1800BEA50 )
    v10 = dword_18075FC20;
  else
    v10 = ((__int64 (__fastcall *)(__int64))v9)(a1);
  return v10 == 0;
}

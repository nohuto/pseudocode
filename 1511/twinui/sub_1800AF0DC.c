/*
 * XREFs of sub_1800AF0DC @ 0x1800AF0DC
 * Callers:
 *     sub_1800ADBA0 @ 0x1800ADBA0 (sub_1800ADBA0.c)
 *     sub_1800ADDA0 @ 0x1800ADDA0 (sub_1800ADDA0.c)
 *     sub_1800AE6D0 @ 0x1800AE6D0 (sub_1800AE6D0.c)
 *     sub_180102D70 @ 0x180102D70 (sub_180102D70.c)
 *     sub_1803C4D50 @ 0x1803C4D50 (sub_1803C4D50.c)
 *     sub_1803C7528 @ 0x1803C7528 (sub_1803C7528.c)
 *     sub_1803C8210 @ 0x1803C8210 (sub_1803C8210.c)
 * Callees:
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_1800AF0DC(__int64 a1)
{
  PSRWLOCK *p_SRWLock; // rax
  char v3; // si
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // r14d
  int v8; // eax
  bool v9; // si
  __int64 v10; // rax
  __int64 v11; // rcx
  _DWORD *v12; // rbx
  DWORD CurrentThreadId; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-19h] BYREF
  PSRWLOCK v16; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v17[32]; // [rsp+40h] [rbp-9h] BYREF
  PSRWLOCK *v18; // [rsp+60h] [rbp+17h]
  int v19; // [rsp+68h] [rbp+1Fh]
  int v20; // [rsp+6Ch] [rbp+23h]
  PSRWLOCK *v21; // [rsp+70h] [rbp+27h]
  int v22; // [rsp+78h] [rbp+2Fh]
  int v23; // [rsp+7Ch] [rbp+33h]

  LODWORD(SRWLock) = 0;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v11 = *(_QWORD *)(a1 + 312);
    v3 = 1;
    if ( v11 )
      v11 += 8LL;
    sub_1800E1820(v11 + 248, &v16);
    p_SRWLock = &v16;
  }
  else
  {
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
    v3 = 2;
  }
  v4 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v3 & 2) != 0 )
  {
    v3 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v3 & 1) != 0 && v16 )
    ReleaseSRWLockExclusive(v16);
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(_DWORD *)(v5 + 80);
  if ( v6 < 1 )
    __fastfail(7u);
  if ( *(int *)(v5 + 84) >= 0 )
    *(_DWORD *)(v5 + 84) = 0;
  v7 = *(_DWORD *)(v5 + 84);
  v8 = v6 - 1;
  *(_DWORD *)(v5 + 80) = v8;
  v9 = v8 == 0;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v9 )
  {
    LODWORD(v10) = sub_1800AEE50((_QWORD *)a1, v7, v5);
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 48);
    v12 = *(_DWORD **)(v10 + 40);
    if ( *v12 > 5u )
    {
      LODWORD(v16) = 0;
      v20 = 0;
      v18 = &v16;
      v19 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v23 = 0;
      LODWORD(SRWLock) = CurrentThreadId;
      v21 = &SRWLock;
      v22 = 4;
      LODWORD(v10) = sub_1800AEDB0(
                       (__int64)v12,
                       byte_1806455CD,
                       (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                       0LL,
                       4u,
                       (PEVENT_DATA_DESCRIPTOR)v17);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v10) = (unsigned int)sub_1800A4E84((__int64 **)(a1 + 8));
  return v10;
}

/*
 * XREFs of sub_1802C1638 @ 0x1802C1638
 * Callers:
 *     sub_1802BD7E0 @ 0x1802BD7E0 (sub_1802BD7E0.c)
 *     sub_1802BD874 @ 0x1802BD874 (sub_1802BD874.c)
 *     sub_1802C10DC @ 0x1802C10DC (sub_1802C10DC.c)
 *     sub_1802C6A70 @ 0x1802C6A70 (sub_1802C6A70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020E85C @ 0x18020E85C (sub_18020E85C.c)
 *     sub_1802BDA08 @ 0x1802BDA08 (sub_1802BDA08.c)
 *     sub_1802BDD8C @ 0x1802BDD8C (sub_1802BDD8C.c)
 *     sub_1802BEDAC @ 0x1802BEDAC (sub_1802BEDAC.c)
 *     sub_1802C3340 @ 0x1802C3340 (sub_1802C3340.c)
 *     sub_1802C6C6C @ 0x1802C6C6C (sub_1802C6C6C.c)
 *     sub_18041D8C0 @ 0x18041D8C0 (sub_18041D8C0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802C1638(__int64 a1)
{
  int v2; // ebx
  _QWORD *v3; // r13
  __int64 v4; // rdi
  __int64 v5; // r14
  __int64 v6; // rax
  int v7; // r12d
  __int64 v8; // r15
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  __int64 v11; // rcx
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-20h] BYREF
  int v14; // [rsp+30h] [rbp-18h]
  __int64 v15; // [rsp+98h] [rbp+50h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+60h] BYREF

  sub_1802C6C6C(a1 + 64, &SRWLock);
  v2 = v14;
  if ( v14 >= 0 )
  {
    v3 = (_QWORD *)(a1 + 88);
    if ( *(_QWORD *)(a1 + 88) )
    {
      sub_1802BDD8C(&v16);
      v4 = v16;
      if ( v16 )
      {
        v2 = sub_1802C3340(v16, *v3);
        if ( v2 >= 0 )
        {
          sub_1802BDA08(&v15);
          v5 = v15;
          if ( v15 )
          {
            v6 = *(_QWORD *)(v4 + 64);
            v2 = 0;
            v7 = *(_DWORD *)(a1 + 96) - *(_DWORD *)(v6 + 12);
            if ( *(_DWORD *)(v6 + 12) && v7 )
            {
              v8 = *v3;
              if ( *(_QWORD *)(v15 + 88) != *v3 )
              {
                if ( v8 )
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*v3);
                v17 = *(_QWORD *)(v5 + 88);
                *(_QWORD *)(v5 + 88) = v8;
                sub_180008184(&v17);
              }
              *(_DWORD *)(v5 + 96) = v7;
              *(_BYTE *)(v5 + 101) = 1;
              v2 = 0;
            }
            else
            {
              sub_18020E85C(&v15);
            }
            if ( *(_QWORD *)(a1 + 72) != v4 )
            {
              v9 = *(_QWORD *)(v4 + 56);
              while ( v9 >= 0 )
              {
                v10 = v9;
                v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 56), v9 + 1, v9);
                if ( v10 == v9 )
                  goto LABEL_20;
              }
              _InterlockedIncrement((volatile signed __int32 *)(2 * v9 + 16));
LABEL_20:
              v11 = *(_QWORD *)(a1 + 72);
              v4 = v16;
              *(_QWORD *)(a1 + 72) = v16;
              if ( v11 )
                sub_18041D8C0(v11);
            }
            sub_1802BEDAC((__int64 *)(a1 + 80), &v15);
            sub_180008184((__int64 *)(a1 + 88));
          }
          else
          {
            v2 = -2147024882;
          }
          sub_18020E85C(&v15);
        }
      }
      else
      {
        v2 = -2147024882;
      }
      if ( v4 )
      {
        v16 = 0LL;
        sub_18041D8C0(v4);
      }
    }
    else
    {
      v2 = 0;
    }
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    SRWLock = 0LL;
  }
  return (unsigned int)v2;
}

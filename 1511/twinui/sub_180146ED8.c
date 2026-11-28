/*
 * XREFs of sub_180146ED8 @ 0x180146ED8
 * Callers:
 *     sub_1801469A0 @ 0x1801469A0 (sub_1801469A0.c)
 *     sub_1802B9330 @ 0x1802B9330 (sub_1802B9330.c)
 * Callees:
 *     sub_180004E58 @ 0x180004E58 (sub_180004E58.c)
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180006C34 @ 0x180006C34 (sub_180006C34.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801467D0 @ 0x1801467D0 (sub_1801467D0.c)
 *     sub_1801473F0 @ 0x1801473F0 (sub_1801473F0.c)
 *     sub_180147664 @ 0x180147664 (sub_180147664.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180146ED8(__int64 a1, __int64 a2)
{
  __int64 v3; // r12
  __int64 v4; // rax
  _QWORD *v5; // r14
  __int64 v6; // r8
  int v7; // esi
  __int64 v8; // r8
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, int *); // rdi
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rdx
  _OWORD *v16; // rdx
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // r12
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h]
  __int64 v24; // [rsp+58h] [rbp-28h] BYREF
  int v25; // [rsp+60h] [rbp-20h] BYREF
  tagRECT rcDst; // [rsp+64h] [rbp-1Ch] BYREF
  int v27; // [rsp+74h] [rbp-Ch]

  v23 = a2;
  v3 = a2;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 224));
  v4 = *(_QWORD *)v3;
  v5 = (_QWORD *)(a1 + 232);
  v20 = 0LL;
  v22 = 0LL;
  v24 = v4;
  v7 = sub_180147664(a1 + 232, &v24, v6, &v21);
  sub_1800CA7D0(&v22);
  if ( v7 >= 0 )
  {
    sub_180006C34(&v20, (__int64 *)(*v5 + 8 * v21));
  }
  else
  {
    sub_1800CA7D0(&v20);
    v7 = sub_1801467D0(*(_QWORD *)v3, &v20);
    if ( v7 < 0 )
      goto LABEL_13;
    v9 = *(_QWORD *)(a1 + 240);
    v7 = 0;
    if ( v9 != *(_QWORD *)(a1 + 256) || (v7 = sub_180005014((_QWORD *)(a1 + 232), v9 + 1, v8), v7 >= 0) )
    {
      v10 = (_QWORD *)(*(_QWORD *)(a1 + 232) + 8 * (*(_QWORD *)(a1 + 240))++);
      if ( v10 )
      {
        v11 = v20;
        *v10 = v20;
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      }
    }
  }
  if ( v7 >= 0 )
  {
    v25 = *(_DWORD *)(v3 + 12);
    v27 = *(_DWORD *)(v3 + 8);
    CopyRect(&rcDst, (const RECT *)(v3 + 16));
    if ( *(_DWORD *)(v3 + 12) == 1 )
    {
      v12 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 40LL);
      if ( (char *)v12 == (char *)sub_1801473F0 )
        v13 = sub_1801473F0(v20, &v25);
      else
        v13 = v12(v20, &v25);
      v7 = v13;
    }
    else
    {
      v18 = 0LL;
      if ( *(_QWORD *)(a1 + 240) )
      {
        v19 = *(_QWORD *)(a1 + 240);
        do
        {
          (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(*v5 + 8 * v18) + 40LL))(
            *(_QWORD *)(*v5 + 8 * v18),
            &v25);
          ++v18;
        }
        while ( v18 < v19 );
        v3 = v23;
      }
    }
  }
LABEL_13:
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 224));
  if ( v7 >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 264));
    v7 = 0;
    v15 = *(_QWORD *)(a1 + 280);
    if ( v15 != *(_QWORD *)(a1 + 296) || (v7 = sub_180004E58((_QWORD *)(a1 + 272), v15 + 1, v14), v7 >= 0) )
    {
      ++*(_QWORD *)(a1 + 280);
      v16 = (_OWORD *)(32LL * *(_QWORD *)(a1 + 280) + *(_QWORD *)(a1 + 272) - 32LL);
      if ( v16 )
      {
        *v16 = *(_OWORD *)v3;
        v16[1] = *(_OWORD *)(v3 + 16);
      }
    }
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 264));
    if ( v7 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 124));
      SubmitThreadpoolWork(*(PTP_WORK *)(a1 + 304));
    }
  }
  sub_1800CA7D0(&v20);
  return (unsigned int)v7;
}

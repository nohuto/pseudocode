/*
 * XREFs of sub_1803E5BBC @ 0x1803E5BBC
 * Callers:
 *     sub_1803E5800 @ 0x1803E5800 (sub_1803E5800.c)
 *     sub_1803E5950 @ 0x1803E5950 (sub_1803E5950.c)
 *     sub_1803E5F20 @ 0x1803E5F20 (sub_1803E5F20.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E515C @ 0x1803E515C (sub_1803E515C.c)
 *     sub_1803E51FC @ 0x1803E51FC (sub_1803E51FC.c)
 *     sub_1803E52F0 @ 0x1803E52F0 (sub_1803E52F0.c)
 *     sub_1803E58DC @ 0x1803E58DC (sub_1803E58DC.c)
 *     sub_1803E5AF0 @ 0x1803E5AF0 (sub_1803E5AF0.c)
 */

__int64 __fastcall sub_1803E5BBC(__int64 a1, int a2, char *a3, UINT32 a4)
{
  __int64 v4; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // r8d
  int v12; // r9d
  int v13; // ecx
  __int64 v14; // rdi
  int v15; // eax
  int v16; // edx
  __int64 v18; // [rsp+40h] [rbp-29h] BYREF
  __int64 v19; // [rsp+48h] [rbp-21h] BYREF
  __int64 v20; // [rsp+50h] [rbp-19h] BYREF
  __int64 v21; // [rsp+58h] [rbp-11h] BYREF
  int v22; // [rsp+60h] [rbp-9h] BYREF
  __int64 v23; // [rsp+68h] [rbp-1h] BYREF
  __int64 v24[6]; // [rsp+70h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int64 v26; // [rsp+D0h] [rbp+67h] BYREF

  v4 = *(_QWORD *)(a1 + 32);
  v19 = 0LL;
  sub_180008184(&v19);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const IID *, __int64 *))(*(_QWORD *)v4 + 72LL))(
         v4,
         0LL,
         &stru_1805F6A78,
         &stru_1805F6A88,
         &v19);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v21 = *(_QWORD *)(a1 + 32);
    sub_180007414(&v21);
    v11 = *(_DWORD *)(a1 + 68);
    v12 = 0;
    v20 = 0LL;
    if ( (int)abs32(*(_DWORD *)(a1 + 64)) <= (int)abs32(v11) )
    {
      if ( v11 )
      {
        LOBYTE(v12) = v11 > 0;
        ++v12;
      }
    }
    else
    {
      LOBYTE(v12) = *(_DWORD *)(a1 + 64) > 0;
      v12 += 3;
    }
    v22 = v12;
    if ( a2 == 3 )
    {
      v13 = 0;
      if ( (a3[4] & 1) != 0 )
        v13 = 7;
      LODWORD(v26) = v13;
    }
    else
    {
      v13 = sub_1803E58DC(v12, *a3, *((_DWORD *)a3 + 1));
      LODWORD(v26) = v13;
    }
    if ( v13 == 6 )
    {
      if ( sub_1803E5AF0(a1, a4) - *(_QWORD *)(a1 + 104) < *(_QWORD *)(a1 + 120) )
        goto LABEL_27;
      goto LABEL_21;
    }
    if ( v13 != 3 || *(_DWORD *)(a1 + 96) != 2 )
    {
      if ( v13 != 1 )
        goto LABEL_20;
      if ( *(_DWORD *)(a1 + 96) != 4 )
      {
LABEL_21:
        v18 = 0LL;
        v14 = *(_QWORD *)(a1 + 40);
        sub_180008184(&v18);
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 72LL))(v14, &v18);
        v23 = *(_QWORD *)(a1 + 64);
        sub_1803E51FC((__int64)v24, &v23, &v21, &v19, &v26, &v22, &v18);
        sub_1800CA7D0(&v20);
        v15 = sub_1803E515C(&v20, (__int64)v24);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 381;
LABEL_25:
          sub_1800E45D0(
            (int)retaddr,
            v16,
            (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
            v15);
          sub_1803E52F0(v24);
          sub_180008184(&v18);
LABEL_28:
          sub_1800CA7D0(&v20);
          sub_1800CA7D0(&v21);
          goto LABEL_29;
        }
        v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(
                *(_QWORD *)(a1 + 24),
                v20,
                1LL);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 382;
          goto LABEL_25;
        }
        *(_DWORD *)(a1 + 96) = v26;
        sub_1803E52F0(v24);
        sub_180008184(&v18);
LABEL_27:
        v26 = 0LL;
        v10 = 0;
        *(_QWORD *)(a1 + 64) = 0LL;
        goto LABEL_28;
      }
    }
    v13 = 0;
    LODWORD(v26) = 0;
LABEL_20:
    if ( !v13 )
      goto LABEL_27;
    goto LABEL_21;
  }
  sub_1800E45D0((int)retaddr, 291, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp", v9);
LABEL_29:
  sub_180008184(&v19);
  return v10;
}

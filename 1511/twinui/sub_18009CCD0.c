/*
 * XREFs of sub_18009CCD0 @ 0x18009CCD0
 * Callers:
 *     sub_180103ACC @ 0x180103ACC (sub_180103ACC.c)
 *     sub_180104594 @ 0x180104594 (sub_180104594.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180098188 @ 0x180098188 (sub_180098188.c)
 *     sub_180098230 @ 0x180098230 (sub_180098230.c)
 *     sub_18009C840 @ 0x18009C840 (sub_18009C840.c)
 *     sub_18009F360 @ 0x18009F360 (sub_18009F360.c)
 *     sub_18009F384 @ 0x18009F384 (sub_18009F384.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ReleaseSRWLockShared @ 0x18014B352 (ReleaseSRWLockShared.c)
 *     AcquireSRWLockShared @ 0x18014B382 (AcquireSRWLockShared.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char __fastcall sub_18009CCD0(__int64 a1, RECT *a2, char a3)
{
  char v6; // r15
  bool v7; // al
  bool v8; // bl
  RTL_SRWLOCK *v9; // rdi
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rbx
  __int64 v12; // r14
  volatile signed __int32 *v13; // rdi
  int v14; // r14d
  __int64 (__fastcall *v15)(__int64, _DWORD *, volatile signed __int32 **); // rsi
  _DWORD *v16; // rcx
  _DWORD *v17; // rcx
  __int64 (__fastcall *v18)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v19; // rdi
  __int64 (__fastcall *v20)(volatile signed __int32 *, unsigned int *); // rbx
  int v21; // eax
  unsigned int v22; // esi
  __int64 v24; // rdi
  bool v25; // [rsp+20h] [rbp-50h]
  bool v26; // [rsp+21h] [rbp-4Fh]
  volatile signed __int32 *v27; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v28; // [rsp+30h] [rbp-40h] BYREF
  __int64 v29; // [rsp+38h] [rbp-38h] BYREF
  RECT *lprc1; // [rsp+40h] [rbp-30h]
  tagRECT rcDst; // [rsp+48h] [rbp-28h] BYREF
  RECT rcSrc2; // [rsp+58h] [rbp-18h] BYREF

  lprc1 = a2;
  v6 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  v7 = !EqualRect(a2, (const RECT *)(a1 + 40));
  v26 = v7;
  v8 = a3 || *(_BYTE *)(a1 + 72) || v7;
  *(_BYTE *)(a1 + 72) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 80));
  if ( v8 )
  {
    v9 = (RTL_SRWLOCK *)(a1 + 80);
    v6 = 0;
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
    if ( !EqualRect(a2, (const RECT *)(a1 + 40)) )
    {
      CopyRect((LPRECT)(a1 + 40), a2);
      v6 = 1;
    }
    CopyRect(&rcDst, (const RECT *)(a1 + 40));
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 80));
    v25 = 1;
    if ( IsRectEmpty(&rcDst) )
      goto LABEL_30;
    AcquireSRWLockShared((PSRWLOCK)(a1 + 96));
    v27 = 0LL;
    v10 = (volatile signed __int32 *)operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v11 = v10;
    if ( !v10 )
    {
      v14 = -2147024882;
LABEL_20:
      ReleaseSRWLockShared((PSRWLOCK)(a1 + 96));
      if ( v14 < 0 )
      {
LABEL_57:
        v19 = v27;
      }
      else
      {
        v19 = v27;
        v20 = *(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v27 + 24LL);
        if ( (char *)v20 == (char *)sub_18009F360 )
        {
          v21 = sub_18009F360(v27, &v28);
        }
        else
        {
          v21 = v20(v27, &v28);
          v19 = v27;
        }
        if ( v21 >= 0 )
        {
          v22 = 0;
          while ( v22 < v28 )
          {
            v29 = 0LL;
            if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v19 + 32LL))(
                   v19,
                   v22,
                   &unk_18060B1E8,
                   &v29) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, tagRECT *, RECT *))(*(_QWORD *)v29 + 32LL))(v29, &rcDst, &rcSrc2) >= 0 )
              {
                (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v29 + 24LL))(
                  v29,
                  *(unsigned int *)(a1 + 16),
                  &rcDst);
                SubtractRect(&rcDst, &rcDst, &rcSrc2);
              }
              AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
              v25 = EqualRect(lprc1, (const RECT *)(a1 + 40));
              ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 80));
            }
            v24 = v29;
            if ( v29 )
            {
              v29 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
            }
            ++v22;
            if ( !v25 )
              goto LABEL_57;
            v19 = v27;
          }
        }
      }
      if ( v19 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      if ( !v25 )
      {
        v6 = 0;
LABEL_33:
        if ( v6 && v26 )
        {
          *(_QWORD *)&rcDst.left = 0LL;
          *(_QWORD *)&rcDst.right = 0LL;
          sub_18009C840(a1 - 24, (__int64)&rcDst, (RTL_SRWLOCK *)(a1 + 184));
        }
        return v6;
      }
      v9 = (RTL_SRWLOCK *)(a1 + 80);
LABEL_30:
      AcquireSRWLockExclusive(v9);
      if ( !EqualRect(&rcDst, (const RECT *)(a1 + 56)) )
      {
        v6 = 1;
        CopyRect((LPRECT)(a1 + 56), &rcDst);
      }
      ReleaseSRWLockExclusive(v9);
      goto LABEL_33;
    }
    sub_180098188((__int64)v10);
    v12 = qword_18075FC18;
    *(_QWORD *)v11 = off_1805EF110;
    v13 = v11 + 6;
    *((_QWORD *)v11 + 3) = off_1805EF0E8;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    *(_QWORD *)v11 = off_1805EF098;
    *(_QWORD *)v13 = off_1805EF070;
    *((_QWORD *)v11 + 5) = 0LL;
    *((_QWORD *)v11 + 6) = 0LL;
    *((_QWORD *)v11 + 7) = 0LL;
    *((_QWORD *)v11 + 8) = 0LL;
    v14 = sub_18009F384(v11, a1 + 104);
    if ( v14 < 0 )
    {
      v18 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL);
LABEL_18:
      if ( v18 == sub_180098230 )
        sub_180098230(v11);
      else
        v18(v11);
      goto LABEL_20;
    }
    v15 = **(__int64 (__fastcall ***)(__int64, _DWORD *, volatile signed __int32 **))v11;
    if ( (char *)v15 != (char *)sub_1800980C0 )
    {
      v14 = v15((__int64)v11, dword_1805EF050, &v27);
      goto LABEL_17;
    }
    v27 = 0LL;
    if ( sub_180095C50(dword_1805EF050, &iid) )
    {
      v27 = v11;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      v14 = 0;
      goto LABEL_17;
    }
    if ( sub_180095C50(v16, &dword_1805EED60) )
    {
      v13 = v11;
      v27 = v11;
    }
    else
    {
      if ( !sub_180095C50(v17, v17) )
      {
        v14 = -2147467262;
        goto LABEL_17;
      }
      v27 = v11 + 6;
    }
    v14 = 0;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
LABEL_17:
    v18 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL);
    goto LABEL_18;
  }
  return v6;
}

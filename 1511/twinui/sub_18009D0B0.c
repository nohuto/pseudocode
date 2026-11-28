/*
 * XREFs of sub_18009D0B0 @ 0x18009D0B0
 * Callers:
 *     sub_180104A04 @ 0x180104A04 (sub_180104A04.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800980C0 @ 0x1800980C0 (sub_1800980C0.c)
 *     sub_180098230 @ 0x180098230 (sub_180098230.c)
 *     sub_18009F250 @ 0x18009F250 (sub_18009F250.c)
 *     sub_18009F360 @ 0x18009F360 (sub_18009F360.c)
 *     sub_18009F384 @ 0x18009F384 (sub_18009F384.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ReleaseSRWLockShared @ 0x18014B352 (ReleaseSRWLockShared.c)
 *     AcquireSRWLockShared @ 0x18014B382 (AcquireSRWLockShared.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall sub_18009D0B0(__int64 a1, const RECT *a2)
{
  void *v4; // rax
  volatile signed __int32 *v5; // rbx
  int v6; // edi
  __int64 (__fastcall *v7)(__int64, _DWORD *, __int64 *); // rdi
  int v8; // eax
  __int64 (__fastcall *v9)(volatile signed __int32 *); // rsi
  bool v10; // sf
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, unsigned int *); // rbx
  int v13; // eax
  unsigned int i; // esi
  unsigned int v15; // [rsp+60h] [rbp+40h] BYREF
  __int64 v16; // [rsp+70h] [rbp+50h] BYREF
  __int64 v17; // [rsp+78h] [rbp+58h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  if ( !EqualRect(a2, (const RECT *)(a1 + 40)) )
  {
    *(_BYTE *)(a1 + 72) = 1;
    CopyRect((LPRECT)(a1 + 40), a2);
    CopyRect((LPRECT)(a1 + 56), a2);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 80));
  v16 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 192));
  v16 = 0LL;
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = (volatile signed __int32 *)sub_18009F250(v4);
    v6 = sub_18009F384(v5, a1 + 200);
    if ( v6 >= 0 )
    {
      v7 = **(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))v5;
      if ( v7 == sub_1800980C0 )
        v8 = sub_1800980C0((__int64)v5, dword_1805EF050, &v16);
      else
        v8 = v7((__int64)v5, dword_1805EF050, &v16);
      v6 = v8;
      v9 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
      goto LABEL_8;
    }
    if ( v5 )
    {
      v9 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
LABEL_8:
      if ( v9 == sub_180098230 )
        sub_180098230(v5);
      else
        v9(v5);
    }
  }
  else
  {
    v6 = -2147024882;
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 192));
  v10 = v6 < 0;
  v11 = v16;
  if ( !v10 )
  {
    v12 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL);
    if ( (char *)v12 == (char *)sub_18009F360 )
    {
      v13 = sub_18009F360(v16, &v15);
    }
    else
    {
      v13 = v12(v16, &v15);
      v11 = v16;
    }
    if ( v13 >= 0 )
    {
      for ( i = 0; i < v15; ++i )
      {
        v17 = 0LL;
        sub_180008184(&v17);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *, __int64 *))(*(_QWORD *)v11 + 32LL))(
               v11,
               i,
               &xmmword_1805EEC70,
               &v17) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD, const RECT *))(*(_QWORD *)v17 + 24LL))(
            v17,
            *(unsigned int *)(a1 + 16),
            a2);
        sub_180008184(&v17);
        v11 = v16;
      }
    }
  }
  if ( v11 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
}

/*
 * XREFs of sub_18009C840 @ 0x18009C840
 * Callers:
 *     sub_18009CCD0 @ 0x18009CCD0 (sub_18009CCD0.c)
 *     sub_1803CC520 @ 0x1803CC520 (sub_1803CC520.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800980C0 @ 0x1800980C0 (sub_1800980C0.c)
 *     sub_180098230 @ 0x180098230 (sub_180098230.c)
 *     sub_18009F360 @ 0x18009F360 (sub_18009F360.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801182C0 @ 0x1801182C0 (sub_1801182C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ReleaseSRWLockShared @ 0x18014B352 (ReleaseSRWLockShared.c)
 *     AcquireSRWLockShared @ 0x18014B382 (AcquireSRWLockShared.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall sub_18009C840(__int64 a1, __int64 a2, RTL_SRWLOCK *a3)
{
  RTL_SRWLOCK *v3; // r15
  __int64 v4; // r12
  __int64 v6; // r14
  volatile signed __int32 *v7; // rdi
  __int64 *v8; // r14
  __int64 v9; // rsi
  LPUNKNOWN v10; // rsi
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(__int64, _DWORD *, __int64 *); // rbx
  int v13; // eax
  int v14; // esi
  __int64 (__fastcall *v15)(volatile signed __int32 *); // rbx
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, unsigned int *); // rbx
  int v18; // eax
  unsigned int i; // esi
  int v20; // eax
  __int64 *Ptr; // r15
  __int64 *v22; // r13
  __int64 *v23; // rdx
  __int64 v24; // r12
  LPUNKNOWN ppunkMarshal; // [rsp+20h] [rbp-28h] BYREF
  __int64 v26; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK *v27; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+88h] [rbp+40h]
  unsigned int v31; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v32; // [rsp+A8h] [rbp+60h] BYREF

  v32 = 0LL;
  v3 = a3 + 1;
  v4 = a1;
  v27 = a3 + 1;
  v6 = a2;
  AcquireSRWLockShared(a3 + 1);
  v32 = 0LL;
  v7 = (volatile signed __int32 *)operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
  {
    ppunkMarshal = 0LL;
    *(_QWORD *)v7 = &off_1805F0818;
    v8 = (__int64 *)(v7 + 4);
    *((_QWORD *)v7 + 2) = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v9 = *v8;
      if ( *v8 )
      {
        *v8 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ((void (__fastcall *)(LPUNKNOWN, _DWORD *, volatile signed __int32 *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &dword_1805F6828,
        v7 + 4);
    }
    v10 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v10->Release)(v10);
    }
    v11 = qword_18075FC18;
    *(_QWORD *)v7 = off_1805EF110;
    *((_QWORD *)v7 + 3) = off_1805EF0E8;
    *((_DWORD *)v7 + 9) = 1;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    *(_QWORD *)v7 = off_1805EF098;
    *((_QWORD *)v7 + 3) = off_1805EF070;
    *((_QWORD *)v7 + 5) = 0LL;
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 8) = 0LL;
    if ( !a3[3].Ptr )
      goto LABEL_11;
    v20 = sub_1801182C0(v7 + 10);
    v14 = v20;
    if ( v20 >= 0 )
    {
      Ptr = (__int64 *)a3[2].Ptr;
      v22 = &Ptr[(__int64)a3[3].Ptr];
      if ( Ptr == v22 )
      {
LABEL_36:
        v14 = 0;
      }
      else
      {
        while ( 1 )
        {
          if ( *((_QWORD *)v7 + 6) == *((_QWORD *)v7 + 8) )
          {
            v14 = sub_1801182C0(v7 + 10);
            if ( v14 < 0 )
              break;
          }
          v23 = (__int64 *)(*((_QWORD *)v7 + 5) + 8 * (*((_QWORD *)v7 + 6))++);
          if ( v23 )
          {
            v24 = *Ptr;
            *v23 = *Ptr;
            if ( v24 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
          }
          if ( ++Ptr == v22 )
          {
            v4 = a1;
            goto LABEL_36;
          }
        }
        sub_1800E45D0(retaddr, 99LL, "shell\\lib\\gitreglist.cpp", (unsigned int)v14);
        v4 = a1;
      }
      v3 = v27;
    }
    else
    {
      sub_1800E45D0(retaddr, 95LL, "shell\\lib\\gitreglist.cpp", (unsigned int)v20);
    }
    if ( v14 >= 0 )
    {
LABEL_11:
      v12 = **(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))v7;
      if ( v12 == sub_1800980C0 )
        v13 = sub_1800980C0((__int64)v7, dword_1805EF050, &v32);
      else
        v13 = v12((__int64)v7, dword_1805EF050, &v32);
      v14 = v13;
    }
    v15 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL);
    if ( v15 == sub_180098230 )
      sub_180098230(v7);
    else
      v15(v7);
    v6 = a2;
  }
  else
  {
    v14 = -2147024882;
  }
  ReleaseSRWLockShared(v3);
  v16 = v32;
  if ( v14 >= 0 )
  {
    v17 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 24LL);
    if ( (char *)v17 == (char *)sub_18009F360 )
    {
      v18 = sub_18009F360(v32, &v31);
    }
    else
    {
      v18 = v17(v32, &v31);
      v16 = v32;
    }
    if ( v18 >= 0 )
    {
      for ( i = 0; i < v31; ++i )
      {
        v26 = 0LL;
        sub_180008184(&v26);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *, __int64 *))(*(_QWORD *)v16 + 32LL))(
               v16,
               i,
               &xmmword_1805EEC70,
               &v26) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v26 + 24LL))(
            v26,
            *(unsigned int *)(v4 + 40),
            v6);
        sub_180008184(&v26);
        v16 = v32;
      }
    }
  }
  if ( v16 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
}

/*
 * XREFs of sub_18009E230 @ 0x18009E230
 * Callers:
 *     sub_18009CB40 @ 0x18009CB40 (sub_18009CB40.c)
 *     sub_1800B10F0 @ 0x1800B10F0 (sub_1800B10F0.c)
 *     sub_1800BF970 @ 0x1800BF970 (sub_1800BF970.c)
 *     sub_180114048 @ 0x180114048 (sub_180114048.c)
 *     sub_18011BF9C @ 0x18011BF9C (sub_18011BF9C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180118120 @ 0x180118120 (sub_180118120.c)
 *     sub_1801182C0 @ 0x1801182C0 (sub_1801182C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18009E230(volatile signed __int32 **a1, __int64 a2)
{
  volatile signed __int32 *v2; // rbx
  _QWORD *v5; // rdi
  __int64 v6; // rsi
  LPUNKNOWN v7; // rsi
  __int64 v8; // rsi
  int v9; // eax
  unsigned int v10; // ebp
  __int64 *v11; // r14
  __int64 v12; // r12
  __int64 *v13; // rdx
  __int64 v14; // r15
  __int64 (__fastcall *v15)(__int64, _DWORD *, volatile signed __int32 **); // rdi
  __int64 (__fastcall *v16)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v18)(); // rdi
  __int64 v19; // rsi
  __int64 v20; // r9
  __int64 v21; // rdx
  void *retaddr; // [rsp+58h] [rbp+0h]
  LPUNKNOWN ppunkMarshal; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0LL;
  *a1 = 0LL;
  v5 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( !v5 )
  {
    v10 = -2147024882;
    goto LABEL_24;
  }
  ppunkMarshal = 0LL;
  *v5 = &off_1805F0818;
  v5[2] = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v6 = v5[2];
    if ( v6 )
    {
      v5[2] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    ((void (__fastcall *)(LPUNKNOWN, _DWORD *, _QWORD *))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &dword_1805F6828,
      v5 + 2);
  }
  v7 = ppunkMarshal;
  if ( ppunkMarshal )
  {
    ppunkMarshal = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v7->Release)(v7);
  }
  v8 = qword_18075FC18;
  *v5 = off_1805EF110;
  v5[3] = off_1805EF0E8;
  *((_DWORD *)v5 + 9) = 1;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  *v5 = off_1805EF098;
  v2 = (volatile signed __int32 *)v5;
  v5[3] = off_1805EF070;
  v5[5] = 0LL;
  v5[6] = 0LL;
  v5[7] = 0LL;
  v5[8] = 0LL;
  if ( *(_QWORD *)(a2 + 8) )
  {
    v9 = sub_1801182C0(v5 + 5);
    v10 = v9;
    if ( v9 < 0 )
    {
      v20 = (unsigned int)v9;
      v21 = 95LL;
      goto LABEL_38;
    }
    v11 = *(__int64 **)a2;
    v12 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)a2 != v12 )
    {
      while ( 1 )
      {
        if ( v5[6] == v5[8] )
        {
          v10 = sub_1801182C0(v5 + 5);
          if ( (v10 & 0x80000000) != 0 )
            break;
        }
        v13 = (__int64 *)(v5[5] + 8 * v5[6]++);
        if ( v13 )
        {
          v14 = *v11;
          *v13 = *v11;
          if ( v14 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        }
        if ( ++v11 == (__int64 *)v12 )
          goto LABEL_18;
      }
      v20 = v10;
      v21 = 99LL;
LABEL_38:
      sub_1800E45D0(retaddr, v21, "shell\\lib\\gitreglist.cpp", v20);
      if ( (v10 & 0x80000000) != 0 )
        goto LABEL_24;
    }
  }
LABEL_18:
  v15 = *(__int64 (__fastcall **)(__int64, _DWORD *, volatile signed __int32 **))*v5;
  if ( (char *)v15 == (char *)sub_1800980C0 )
  {
    *a1 = 0LL;
    if ( sub_180095C50(dword_1805EF050, &iid) )
    {
      *a1 = v2;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
      v10 = 0;
    }
    else
    {
      if ( sub_180095C50(dword_1805EF050, &dword_1805EED60) )
      {
        *a1 = v2;
        goto LABEL_23;
      }
      if ( sub_180095C50(dword_1805EF050, dword_1805EF050) )
      {
        *a1 = v2 + 6;
LABEL_23:
        v10 = 0;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a1 + 8LL))(*a1);
        goto LABEL_24;
      }
      v10 = -2147467262;
    }
  }
  else
  {
    v10 = v15((__int64)v2, dword_1805EF050, a1);
  }
LABEL_24:
  if ( !v2 )
    return v10;
  v16 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL);
  if ( v16 != sub_180098230 )
  {
    v16(v2);
    return v10;
  }
  if ( _InterlockedExchangeAdd(v2 + 9, 0xFFFFFFFF) != 1 )
    return v10;
  v18 = *(__int64 (__fastcall **)())(*(_QWORD *)v2 + 72LL);
  if ( v18 == sub_18009F1D0 )
  {
    sub_180118120(v2 + 10);
    *((_DWORD *)v2 + 9) = -1073741823;
    v19 = *((_QWORD *)v2 + 2);
    if ( v19 )
    {
      *((_QWORD *)v2 + 2) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    operator delete((void *)v2);
  }
  else
  {
    ((void (__fastcall *)(volatile signed __int32 *, __int64))v18)(v2, 1LL);
  }
  if ( !qword_18075FC18 )
    return v10;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return v10;
}

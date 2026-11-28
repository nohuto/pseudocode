/*
 * XREFs of sub_1800C3854 @ 0x1800C3854
 * Callers:
 *     sub_1800C3770 @ 0x1800C3770 (sub_1800C3770.c)
 * Callees:
 *     sub_1800BA0E4 @ 0x1800BA0E4 (sub_1800BA0E4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800C3854(volatile signed __int32 **a1, __int64 *a2)
{
  volatile signed __int32 *v4; // rbx
  _QWORD *v5; // rax
  volatile signed __int32 *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // rdi
  int v10; // eax
  int v11; // esi
  int v12; // eax
  _QWORD *v13; // r14
  _QWORD *v14; // rbp
  __int64 v16; // rdx
  void *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  volatile signed __int32 *v19; // [rsp+70h] [rbp+18h]
  _QWORD *v20; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v4 = 0LL;
  v19 = 0LL;
  v5 = operator new(0xB8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v20 = v5;
  v6 = (volatile signed __int32 *)v5;
  if ( !v5 )
  {
    v11 = -2147024882;
    goto LABEL_16;
  }
  v7 = qword_18075FC18;
  *v5 = &off_1805F0F78;
  v5[1] = 0LL;
  v5[2] = 0LL;
  v5[3] = 0LL;
  v5[4] = 0LL;
  v5[5] = 0LL;
  v5[6] = 0LL;
  v5[7] = 0LL;
  *v5 = off_1805F0F50;
  v5[8] = off_1805F0F00;
  v5[9] = off_1805F0EE0;
  *((_DWORD *)v5 + 21) = 1;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  v4 = v6;
  *(_QWORD *)v6 = off_1805F0EB8;
  *((_QWORD *)v6 + 8) = off_1805F0E68;
  *((_QWORD *)v6 + 9) = off_1805F0E48;
  *((_QWORD *)v6 + 11) = 0LL;
  *((_QWORD *)v6 + 12) = 0LL;
  *((_QWORD *)v6 + 13) = 0LL;
  *((_QWORD *)v6 + 14) = 0LL;
  *((_QWORD *)v6 + 15) = 0LL;
  *((_QWORD *)v6 + 16) = 0LL;
  *((_QWORD *)v6 + 17) = 0LL;
  *((_QWORD *)v6 + 18) = 0LL;
  *((_QWORD *)v6 + 19) = 0LL;
  *((_QWORD *)v6 + 20) = 0LL;
  *((_QWORD *)v6 + 21) = 0LL;
  v8 = *a2;
  v19 = v6;
  if ( *((_QWORD *)v6 + 11) != v8 )
  {
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    v9 = *((_QWORD *)v6 + 11);
    *((_QWORD *)v4 + 11) = v8;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)v4 + 11) + 160LL))(
          *((_QWORD *)v4 + 11),
          (_QWORD *)v4 + 22);
  v11 = v10;
  if ( v10 < 0 )
  {
    v16 = 83LL;
LABEL_24:
    sub_1800E45D0(retaddr, v16, "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp", (unsigned int)v10);
    goto LABEL_14;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)v4 + 11) + 48LL))(*((_QWORD *)v4 + 11), &v18);
  if ( v12 < 0 )
  {
    sub_180145174(retaddr, 94LL, "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp", (unsigned int)v12);
  }
  else
  {
    *((_QWORD *)v4 + 17) = v18;
    v13 = (_QWORD *)*((_QWORD *)v4 + 18);
    v14 = &v13[*((_QWORD *)v4 + 19)];
    while ( v13 != v14 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 24LL))(*v13);
      ++v13;
    }
  }
  v10 = sub_1800BA0E4(v4);
  v11 = v10;
  if ( v10 < 0 )
  {
    v16 = 85LL;
    goto LABEL_24;
  }
LABEL_14:
  if ( v11 >= 0 )
  {
    _InterlockedIncrement(v4 + 21);
    v4 = v19;
    v11 = 0;
    *a1 = v19;
  }
LABEL_16:
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v4 + 21, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v19 + 32LL))(v19, 1LL);
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
  }
  return (unsigned int)v11;
}

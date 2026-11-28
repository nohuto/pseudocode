/*
 * XREFs of sub_18011D2A0 @ 0x18011D2A0
 * Callers:
 *     sub_1800E31A0 @ 0x1800E31A0 (sub_1800E31A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18011D2A0(
        volatile signed __int32 **a1,
        __int64 (__fastcall ****a2)(_QWORD, void *, __int64),
        __int64 *a3)
{
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rsi
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64); // rbp
  __int64 v11; // r12
  int v12; // eax
  unsigned int v13; // ebp
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64 *, _DWORD *, __int64 **); // rbx
  __int64 (__fastcall *v16)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v17)(__int64, char); // rbx
  __int64 v18; // rsi
  __int64 v19; // rsi
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a1 = 0LL;
  v6 = 0LL;
  v7 = (volatile signed __int32 *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 3) = 1;
    *(_QWORD *)v7 = off_18060FA88;
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
    *(_QWORD *)v8 = off_18060FA60;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    v6 = v8;
    v9 = *a3;
    v10 = *a2;
    v11 = *((_QWORD *)v8 + 2);
    if ( v11 )
    {
      *((_QWORD *)v8 + 2) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = (**v10)(v10, &unk_18060FA50, (__int64)(v8 + 4));
    v13 = v12;
    if ( v12 < 0 )
    {
      sub_1800E45D0((int)retaddr, 11, (int)"shell\\twinui\\shellpositioners\\lib\\positionerproxy.cpp", v12);
    }
    else
    {
      if ( *((_QWORD *)v8 + 3) != v9 )
      {
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        v14 = *((_QWORD *)v8 + 3);
        *((_QWORD *)v6 + 3) = v9;
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v15 = **(__int64 (__fastcall ***)(__int64 *, _DWORD *, __int64 **))v6;
      if ( v15 == sub_18011D180 )
      {
        *a1 = 0LL;
        if ( sub_180095C50(dword_18060FA40, dword_18060FA40) )
        {
          *a1 = v6;
          v13 = 0;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
        }
        else
        {
          v13 = -2147467262;
        }
      }
      else
      {
        v13 = v15((__int64 *)v6, dword_18060FA40, (__int64 **)a1);
      }
    }
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v6 )
  {
    v16 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
    if ( v16 != sub_18011D220 )
    {
LABEL_26:
      v16(v6);
      return v13;
    }
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
    {
      v17 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v6 + 32LL);
      if ( v17 == sub_1800E0BC0 )
      {
        v18 = *((_QWORD *)v6 + 3);
        if ( v18 )
        {
          *((_QWORD *)v6 + 3) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        v19 = *((_QWORD *)v6 + 2);
        if ( v19 )
        {
          *((_QWORD *)v6 + 2) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        *((_DWORD *)v6 + 3) = -1073741823;
        operator delete((void *)v6);
      }
      else
      {
        v17((__int64)v6, 1);
      }
      v6 = (volatile signed __int32 *)qword_18075FC18;
      if ( qword_18075FC18 )
      {
        v16 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
        goto LABEL_26;
      }
    }
  }
  return v13;
}

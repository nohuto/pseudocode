/*
 * XREFs of sub_1800E8B20 @ 0x1800E8B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180020AA0 @ 0x180020AA0 (sub_180020AA0.c)
 *     sub_180020AC0 @ 0x180020AC0 (sub_180020AC0.c)
 *     sub_180020BD0 @ 0x180020BD0 (sub_180020BD0.c)
 *     sub_180020C10 @ 0x180020C10 (sub_180020C10.c)
 *     sub_180020E60 @ 0x180020E60 (sub_180020E60.c)
 *     sub_180048AE4 @ 0x180048AE4 (sub_180048AE4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E8768 @ 0x1800E8768 (sub_1800E8768.c)
 *     sub_1800E87B0 @ 0x1800E87B0 (sub_1800E87B0.c)
 *     sub_1800F0E8C @ 0x1800F0E8C (sub_1800F0E8C.c)
 *     sub_180121590 @ 0x180121590 (sub_180121590.c)
 *     sub_18013F674 @ 0x18013F674 (sub_18013F674.c)
 *     sub_18014A41C @ 0x18014A41C (sub_18014A41C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800E8B20(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rbx
  int v5; // ebx
  volatile signed __int32 *v6; // rbx
  char *v7; // rax
  char *v8; // rdi
  __int128 v9; // xmm0
  __int64 v10; // xmm1_8
  __int64 (__fastcall *v11)(__int64, volatile signed __int32 *); // rsi
  __int64 (__fastcall *v12)(); // rdi
  int v13; // eax
  __int64 (__fastcall *v14)(volatile signed __int32 *); // rsi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(volatile signed __int32 *); // rsi
  void *(__fastcall *v18)(void *, char); // rsi
  _DWORD *(__fastcall *v19)(_DWORD *, char); // rdi
  _QWORD *v20; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v22; // [rsp+30h] [rbp-38h] BYREF
  __int128 v23; // [rsp+38h] [rbp-30h]
  __int64 v24; // [rsp+48h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v26; // [rsp+88h] [rbp+20h] BYREF

  if ( *(_DWORD *)(a1 - 96 + 560) > 1u )
  {
    v3 = *(_QWORD *)(a1 + 432);
    *(_QWORD *)&v23 = a1 - 96;
    DWORD2(v23) = a2;
    v4 = *(_QWORD *)(v3 + 32);
    v24 = a3;
    v26 = 0LL;
    v21 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      v5 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
             v4,
             &stru_1805F6838,
             &v26);
    }
    else
    {
      v26 = 0LL;
      v5 = -2147024809;
    }
    sub_180008184(&v21);
    if ( v5 < 0 )
    {
      sub_1800E45D0((int)retaddr, 37, (int)"Shell\\inc\\CreationThreadDispatcher.h", v5);
      sub_18013F674(&v26);
    }
    else
    {
      v6 = 0LL;
      v20 = 0LL;
      v7 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      v8 = v7;
      if ( v7 )
      {
        sub_1800E87B0((__int64)v7);
        v9 = v23;
        v6 = (volatile signed __int32 *)v8;
        v10 = v24;
        *(_QWORD *)v8 = off_1805F6848;
        *(_OWORD *)(v8 + 40) = v9;
        *((_QWORD *)v8 + 1) = off_1805F2268;
        *((_QWORD *)v8 + 7) = v10;
        v20 = v8;
      }
      v22 = v6;
      if ( v6 )
      {
        v11 = *(__int64 (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v26 + 24LL);
        if ( (char *)v11 == (char *)sub_1800E8670 )
        {
          v12 = *(__int64 (__fastcall **)())(*(_QWORD *)v6 + 24LL);
          if ( (char *)v12 == (char *)sub_1800E8720 )
          {
            v13 = sub_180121590(v6 + 10);
          }
          else if ( v12 == sub_180124030 )
          {
            v13 = sub_1800F0E8C(*((_QWORD *)v6 + 5), *((unsigned __int8 *)v6 + 48), *((unsigned __int8 *)v6 + 49));
          }
          else if ( (char *)v12 == (char *)sub_180020AA0 )
          {
            v13 = sub_180020AA0((__int64)v6, 0LL);
          }
          else if ( (char *)v12 == (char *)sub_180020BD0 )
          {
            v13 = sub_180020BD0((__int64)v6);
          }
          else if ( (char *)v12 == (char *)sub_180020E60 )
          {
            v13 = sub_180020E60((__int64)v6);
          }
          else
          {
            v13 = ((__int64 (__fastcall *)(volatile signed __int32 *, _QWORD))v12)(v6, 0LL);
          }
        }
        else
        {
          v13 = v11(v26, v6);
        }
        if ( v13 < 0 )
          sub_1800E45D0((int)retaddr, 47, (int)"Shell\\inc\\CreationThreadDispatcher.h", v13);
        v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
        if ( v14 != sub_180098300 )
        {
          v14(v6);
LABEL_15:
          v15 = v26;
          if ( v26 )
          {
            v26 = 0LL;
            v16 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL);
            if ( v16 == sub_1800E88A0 )
            {
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 12), 0xFFFFFFFF) == 1 )
              {
                v19 = *(_DWORD *(__fastcall **)(_DWORD *, char))(*(_QWORD *)v15 + 32LL);
                if ( v19 == sub_1800077E0 )
                  sub_1800077E0((_DWORD *)v15, 1);
                else
                  v19((_DWORD *)v15, 1);
                if ( qword_18075FC18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
              }
            }
            else
            {
              v16((volatile signed __int32 *)v15);
            }
          }
          return 0LL;
        }
        if ( _InterlockedExchangeAdd(v6 + 9, 0xFFFFFFFF) != 1 )
          goto LABEL_15;
        v18 = *(void *(__fastcall **)(void *, char))(*v20 + 32LL);
        if ( v18 == sub_1800E8730 )
        {
          sub_1800E8768((__int64)v20);
          operator delete(v20);
          goto LABEL_23;
        }
        if ( (char *)v18 == (char *)sub_180124050 )
        {
          sub_18014A41C(v20);
          operator delete(v20);
          goto LABEL_23;
        }
        if ( v18 == sub_180020AC0 )
          goto LABEL_30;
        if ( (char *)v18 == (char *)sub_180020C10 )
        {
          sub_180020C10(v20, 1);
        }
        else
        {
          if ( v18 == sub_180020AC0 )
          {
LABEL_30:
            sub_180020AC0(v20, 1);
            goto LABEL_23;
          }
          v18(v20, 1);
        }
LABEL_23:
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        goto LABEL_15;
      }
      sub_1800E45D0((int)retaddr, 44, (int)"Shell\\inc\\CreationThreadDispatcher.h", -2147024882);
      sub_180048AE4((__int64 *)&v22);
      sub_18013F674(&v26);
    }
    return 0LL;
  }
  sub_1800E45D0((int)retaddr, 401, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", -2147019873);
  return 2147947423LL;
}

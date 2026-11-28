/*
 * XREFs of sub_18022E170 @ 0x18022E170
 * Callers:
 *     sub_1800C4FC8 @ 0x1800C4FC8 (sub_1800C4FC8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145648 @ 0x180145648 (sub_180145648.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18022E6CC @ 0x18022E6CC (sub_18022E6CC.c)
 *     sub_18022F7C8 @ 0x18022F7C8 (sub_18022F7C8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18022E170(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  unsigned int v4; // r15d
  int v5; // edx
  unsigned int v7; // r12d
  _BYTE *v8; // r14
  void *v9; // rdi
  int v10; // eax
  void *v11; // rax
  __int64 v12; // rsi
  int v13; // edx
  int v14; // r9d
  unsigned __int16 v15; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v16; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v19; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v20; // [rsp+54h] [rbp-B4h]
  void *v21; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v22[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v23[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v24[8]; // [rsp+88h] [rbp-80h] BYREF
  int v25; // [rsp+90h] [rbp-78h]
  _BYTE v26[16]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v27; // [rsp+B0h] [rbp-58h]
  unsigned int v28; // [rsp+B4h] [rbp-54h]
  _BYTE v29[1024]; // [rsp+B8h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+4F0h] [rbp+3E8h]

  v22[1] = -2LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 24) + 80LL))(*(_QWORD *)(a1 + 24), v22);
  v3 = v2;
  v4 = 0;
  if ( v2 < 0 )
  {
    v5 = 432;
LABEL_3:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v2);
    return (unsigned int)v3;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 24) + 72LL))(*(_QWORD *)(a1 + 24), v26);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 434;
    goto LABEL_3;
  }
  v20 = v27 / v28;
  v7 = 0;
  if ( v27 / v28 )
  {
    while ( 2 )
    {
      v18 = 0LL;
      v17 = 0LL;
      v8 = v29;
      v16 = 1024;
      v9 = 0LL;
      v21 = 0LL;
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, unsigned int *))(**(_QWORD **)(a1 + 24) + 96LL))(
              *(_QWORD *)(a1 + 24),
              v7,
              v29,
              &v16);
      v3 = v10;
      if ( v10 && v10 != -2147024774 )
      {
        if ( v10 >= 0 )
        {
LABEL_36:
          operator delete[](v9);
          sub_180008184(&v17);
          sub_180008184(&v18);
          return (unsigned int)v3;
        }
        v13 = 451;
      }
      else
      {
        if ( v10 != -2147024774 )
          goto LABEL_13;
        v11 = operator new(v16, (const struct std::nothrow_t *)&unk_1805F6980);
        sub_180145648(&v21, v11);
        v9 = v21;
        if ( !v21 )
        {
          v3 = -2147024882;
          v14 = -2147024882;
          v13 = 456;
LABEL_35:
          sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v14);
          goto LABEL_36;
        }
        v8 = v21;
        v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, unsigned int *))(**(_QWORD **)(a1 + 24) + 96LL))(
                *(_QWORD *)(a1 + 24),
                v7,
                v21,
                &v16);
        v3 = v10;
        if ( v10 < 0 )
        {
          v13 = 459;
        }
        else
        {
LABEL_13:
          sub_180008184(&v18);
          v10 = sub_18022F7C8(&v18, v8, v16);
          v3 = v10;
          if ( v10 >= 0 )
          {
            v12 = v18;
            while ( 1 )
            {
              sub_180008184(&v17);
              if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v17) )
                break;
              v10 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v17 + 48LL))(v17, &v15);
              v3 = v10;
              if ( v10 < 0 )
              {
                v13 = 468;
                goto LABEL_34;
              }
              if ( v15 )
              {
                while ( 1 )
                {
                  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int16 *, _BYTE *))(*(_QWORD *)v17 + 64LL))(
                         v17,
                         v4,
                         &v19,
                         v24);
                  if ( v3 < 0 )
                    break;
                  if ( v19 == 256 && v25 == 1 )
                  {
                    *(_OWORD *)&v23[1] = xmmword_1805F0F98;
                    sub_18022E6CC(a1, v17, (unsigned int)&v23[1], 0, 1);
                  }
                  if ( ++v4 >= v15 )
                    goto LABEL_15;
                }
                v14 = v3;
                v13 = 475;
                goto LABEL_35;
              }
LABEL_15:
              v4 = 0;
            }
            operator delete[](v9);
            sub_180008184(&v17);
            sub_180008184(&v18);
            if ( ++v7 < v20 )
              continue;
            return 0LL;
          }
          v13 = 462;
        }
      }
      break;
    }
LABEL_34:
    v14 = v10;
    goto LABEL_35;
  }
  return 0LL;
}

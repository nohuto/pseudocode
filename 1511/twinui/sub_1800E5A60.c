/*
 * XREFs of sub_1800E5A60 @ 0x1800E5A60
 * Callers:
 *     sub_1800E5980 @ 0x1800E5980 (sub_1800E5980.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 * Callees:
 *     sub_180020AC0 @ 0x180020AC0 (sub_180020AC0.c)
 *     sub_180020C10 @ 0x180020C10 (sub_180020C10.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E5D50 @ 0x1800E5D50 (sub_1800E5D50.c)
 *     sub_1800E8768 @ 0x1800E8768 (sub_1800E8768.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800E5A60(__int64 a1, _OWORD *a2)
{
  __int64 v3; // rbx
  int v4; // esi
  volatile signed __int32 *v5; // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rbx
  __int64 v8; // rdi
  __int64 (__fastcall *v10)(); // rbx
  __int64 v11; // r14
  int v12; // r9d
  int v13; // edx
  _OWORD v14[4]; // [rsp+28h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF
  volatile signed __int32 *v17; // [rsp+88h] [rbp+20h] BYREF

  v16 = 0LL;
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v4 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, &stru_1805F6838, &v16);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    if ( v4 >= 0 )
    {
      v14[0] = *a2;
      sub_1800E5D50(&v17, v14);
      v5 = v17;
      if ( v17 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16, v17);
        v4 = v6;
        if ( v6 >= 0 )
          goto LABEL_5;
        v12 = v6;
        v13 = 47;
      }
      else
      {
        v4 = -2147024882;
        v12 = -2147024882;
        v13 = 44;
      }
      sub_1800E45D0((int)retaddr, v13, (int)"Shell\\inc\\creationthreaddispatcher.h", v12);
LABEL_5:
      if ( !v5 )
        goto LABEL_8;
      v17 = 0LL;
      v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
      if ( v7 != sub_180098300 )
      {
LABEL_15:
        v7(v5);
        goto LABEL_8;
      }
      if ( _InterlockedExchangeAdd(v5 + 9, 0xFFFFFFFF) != 1 )
        goto LABEL_8;
      v10 = *(__int64 (__fastcall **)())(*(_QWORD *)v5 + 32LL);
      if ( v10 == sub_1800E8730 )
      {
        sub_1800E8768(v5);
        operator delete((void *)v5);
      }
      else
      {
        if ( v10 == sub_180124050 )
        {
          *((_DWORD *)v5 + 9) = -1073741823;
          v11 = *((_QWORD *)v5 + 3);
          if ( v11 )
          {
            *((_QWORD *)v5 + 3) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          operator delete((void *)v5);
          goto LABEL_13;
        }
        if ( (char *)v10 != (char *)sub_180020AC0 )
        {
          if ( (char *)v10 == (char *)sub_180020C10 )
          {
            sub_180020C10(v5, 1);
            goto LABEL_13;
          }
          if ( (char *)v10 != (char *)sub_180020AC0 )
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64))v10)(v5, 1LL);
            goto LABEL_13;
          }
        }
        sub_180020AC0((void *)v5, 1);
      }
LABEL_13:
      v5 = (volatile signed __int32 *)qword_18075FC18;
      if ( !qword_18075FC18 )
        goto LABEL_8;
      v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
      goto LABEL_15;
    }
  }
  else
  {
    v16 = 0LL;
    v4 = -2147024809;
  }
  sub_1800E45D0((int)retaddr, 37, (int)"Shell\\inc\\creationthreaddispatcher.h", v4);
LABEL_8:
  v8 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}

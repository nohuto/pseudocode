/*
 * XREFs of sub_1803EB110 @ 0x1803EB110
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DED7C @ 0x1801DED7C (sub_1801DED7C.c)
 */

__int64 __fastcall sub_1803EB110(__int64 a1, volatile signed __int32 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v7; // esi
  __int64 v8; // rdi
  int v9; // eax
  int v10; // eax
  int v11; // edx
  volatile signed __int32 *v12[2]; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v14; // [rsp+60h] [rbp+30h] BYREF
  __int64 v15; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v16; // [rsp+78h] [rbp+48h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0((int)retaddr, 232, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp", v4);
    return v5;
  }
  v7 = 0;
  if ( v14 )
  {
    while ( 1 )
    {
      v15 = 0LL;
      v8 = *(_QWORD *)(a1 + 24);
      sub_180008184(&v15);
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v8 + 32LL))(
             v8,
             v7,
             &unk_1805FE4A8,
             &v15);
      v5 = v9;
      if ( v9 < 0 )
      {
        sub_1800E45D0(
          (int)retaddr,
          236,
          (int)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
          v9);
        goto LABEL_16;
      }
      (*(void (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v15 + 24LL))(v15, v12);
      if ( (unsigned int)sub_1800C113C(a2, v12[0]) )
        break;
      sub_180008184((__int64 *)v12);
      sub_180008184(&v15);
      if ( ++v7 >= v14 )
        return 0LL;
    }
    v16 = 0LL;
    sub_180140CD0(&v16);
    v10 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, volatile signed __int32 **))v15)(v15, &dword_1805F0CE0, &v16);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v10 = sub_1801DED7C((RTL_SRWLOCK *)(a1 - 152), v16, *(_DWORD *)(a1 + 92) > 0);
      v5 = v10;
      if ( v10 >= 0 )
      {
        sub_180140CD0(&v16);
        sub_180008184((__int64 *)v12);
        sub_180008184(&v15);
        return 0LL;
      }
      v11 = 242;
    }
    else
    {
      v11 = 241;
    }
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp", v10);
    sub_180140CD0(&v16);
    sub_180008184((__int64 *)v12);
LABEL_16:
    sub_180008184(&v15);
    return v5;
  }
  return 0LL;
}

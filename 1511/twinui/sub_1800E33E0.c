/*
 * XREFs of sub_1800E33E0 @ 0x1800E33E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E2F40 @ 0x1800E2F40 (sub_1800E2F40.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800E33E0(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int i; // esi
  volatile signed __int32 *v7; // rdi
  __int64 (__fastcall *v8)(__int64, int (__fastcall ***)(_QWORD, void *, __int64 *), __int64, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v13; // [rsp+60h] [rbp+30h] BYREF
  int (__fastcall ***v14)(_QWORD, void *, __int64 *); // [rsp+68h] [rbp+38h] BYREF
  __int64 v15; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v16; // [rsp+78h] [rbp+48h] BYREF

  v11 = -2LL;
  v16 = 0LL;
  v2 = *(_QWORD *)(a1 + 112);
  sub_18008C238(&v16);
  v3 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v2 + 24LL))(v2, &v16);
  v4 = v3;
  if ( v3 < 0 )
  {
    v10 = 169LL;
LABEL_16:
    sub_1800E45D0(retaddr, v10, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v3);
    goto LABEL_5;
  }
  v3 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v13);
  v4 = v3;
  if ( v3 < 0 )
  {
    v10 = 172LL;
    goto LABEL_16;
  }
  for ( i = 0; i < v13; ++i )
  {
    v14 = 0LL;
    v7 = v16;
    sub_180008184((__int64 *)&v14);
    if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, void *, int (__fastcall ****)(_QWORD, void *, __int64 *), __int64))(*(_QWORD *)v7 + 32LL))(
           v7,
           i,
           &unk_1805F0E38,
           &v14,
           v11) >= 0 )
    {
      v15 = 0LL;
      sub_1800CA7D0(&v15);
      v8 = *(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, void *, __int64 *), __int64, __int64 *))(*(_QWORD *)(a1 + 56) + 24LL);
      if ( v8 == sub_1800E2F40 )
        v9 = sub_1800E2F40(a1 + 56, v14, (__int64)&dword_1805F5EC8, &v15);
      else
        v9 = v8(a1 + 56, v14, (__int64)&dword_1805F5EC8, &v15);
      if ( v9 >= 0 )
        (*(void (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, void *, __int64 *)))(*(_QWORD *)v15 + 72LL))(
          v15,
          v14);
      sub_1800CA7D0(&v15);
    }
    sub_180008184((__int64 *)&v14);
  }
  v4 = 0;
LABEL_5:
  sub_18008C238(&v16);
  return v4;
}

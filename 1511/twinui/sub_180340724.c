/*
 * XREFs of sub_180340724 @ 0x180340724
 * Callers:
 *     sub_180340F80 @ 0x180340F80 (sub_180340F80.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180340724(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v6; // rax
  __int64 v7; // rsi
  unsigned int v8; // ecx
  int v9; // esi
  __int64 v10; // rax
  __int64 *v11; // rdi
  __int64 v12; // rax
  void (__fastcall *v13)(__int64 *, void (__fastcall *)(Concurrency::details::HardwareAffinity *, void *), _OWORD *); // rbx
  __int64 v14; // rdi
  int v15; // edx
  int v16; // eax
  int v18; // [rsp+30h] [rbp-89h] BYREF
  int v19; // [rsp+34h] [rbp-85h] BYREF
  _QWORD *v20; // [rsp+38h] [rbp-81h] BYREF
  _QWORD *v21; // [rsp+40h] [rbp-79h] BYREF
  __int128 v22; // [rsp+48h] [rbp-71h]
  __int128 v23; // [rsp+58h] [rbp-61h]
  __int128 v24; // [rsp+68h] [rbp-51h]
  _QWORD **v25; // [rsp+78h] [rbp-41h]
  _OWORD v26[3]; // [rsp+80h] [rbp-39h] BYREF
  _QWORD **v27; // [rsp+B0h] [rbp-9h]
  __int128 v28; // [rsp+C0h] [rbp+7h] BYREF
  __int128 v29; // [rsp+D0h] [rbp+17h] BYREF

  v20 = a4;
  v21 = a3;
  *a3 = 0LL;
  *v20 = 0LL;
  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)(a1 + 32);
  v29 = 0LL;
  v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v7 + 216LL))(
          v7,
          *(_QWORD *)(v6 + 240),
          0LL,
          0LL,
          &v29);
  v8 = v18;
  if ( v18 >= 0 )
  {
    v9 = DWORD2(v29) - v29;
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 32) + 224LL))(*(_QWORD *)(a1 + 32), &v28);
    v11 = *(__int64 **)(a1 + 32);
    *((_QWORD *)&v22 + 1) = a1;
    *(_QWORD *)&v24 = a2;
    v19 = (v9 + *(_DWORD *)(v10 + 4)) / 2;
    *(_QWORD *)&v22 = &v18;
    *(_QWORD *)&v23 = &v29;
    *((_QWORD *)&v23 + 1) = &v19;
    *((_QWORD *)&v24 + 1) = &v20;
    v25 = &v21;
    v12 = *v11;
    v26[0] = v22;
    v13 = *(void (__fastcall **)(__int64 *, void (__fastcall *)(Concurrency::details::HardwareAffinity *, void *), _OWORD *))(v12 + 184);
    v26[1] = v23;
    v26[2] = v24;
    v27 = &v21;
    v13(v11, Concurrency::details::HardwareAffinity::ApplyTo, v26);
    v8 = v18;
    if ( v18 >= 0 )
    {
      v14 = *(_QWORD *)(a1 + 32);
      v28 = 0LL;
      v18 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 248LL))(v14, &v28);
      v8 = v18;
      if ( v18 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 24) + 216LL))(
               *(_QWORD *)(a1 + 24),
               &v28);
        v18 = v8;
      }
      v15 = *(_DWORD *)(a2 + 4);
      if ( v15 >= SDWORD1(v28) )
      {
        if ( v15 < SHIDWORD(v28) )
          v16 = 0;
        else
          v16 = v15 - HIDWORD(v28) + 1;
      }
      else
      {
        v16 = DWORD1(v28) - v15;
      }
      if ( v16 > *(_DWORD *)(a1 + 156) )
      {
        *v21 = 0LL;
        *v20 = 0LL;
        return (unsigned int)v18;
      }
    }
  }
  return v8;
}

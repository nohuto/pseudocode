/*
 * XREFs of sub_180088C00 @ 0x180088C00
 * Callers:
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_18008E6A0 @ 0x18008E6A0 (sub_18008E6A0.c)
 * Callees:
 *     sub_180088300 @ 0x180088300 (sub_180088300.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18011F550 @ 0x18011F550 (sub_18011F550.c)
 *     sub_180145FCC @ 0x180145FCC (sub_180145FCC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180088C00(
        __int64 *a1,
        __int64 a2,
        __int64 (__fastcall ****a3)(_QWORD, _QWORD, _QWORD),
        unsigned __int64 *a4)
{
  __int64 v5; // rax
  __int64 (__fastcall ****v6)(_QWORD, _QWORD, _QWORD); // r15
  __int64 *v7; // rdx
  int v8; // r14d
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  unsigned __int64 v12; // rsi
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall **v14)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v15)(__int64); // rdi
  __int64 v16; // rax
  __int64 v17; // rdi
  unsigned __int64 v18; // r12
  __int64 (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall **v20)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), void *, __int64 *); // rdi
  __int64 (__fastcall *v21)(__int64); // rdi
  __int64 v22; // rax
  __int64 v23; // r15
  unsigned __int64 v24; // rdi
  int v25; // eax
  _QWORD *v27; // r15
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // [rsp+20h] [rbp-18h]
  __int64 (__fastcall ***v32)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp+50h] BYREF
  __int64 (__fastcall ****v33)(_QWORD, _QWORD, _QWORD); // [rsp+90h] [rbp+58h]
  unsigned __int64 v34; // [rsp+98h] [rbp+60h]

  v33 = a3;
  v32 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a2;
  *a4 = 0LL;
  v5 = a1[1];
  v6 = a3;
  v7 = a1;
  v8 = -2147319765;
  if ( !v5 )
    return (unsigned int)v8;
  v9 = 0LL;
  v10 = v5 - 1;
  v30 = 0LL;
  v34 = v5 - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = *v7;
    v32 = 0LL;
    v12 = (v10 + v9) >> 1;
    v13 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))(v11 + 8 * v12);
    v14 = *v13;
    if ( **v13 == sub_180096730 )
    {
      v32 = 0LL;
      if ( (unsigned int)sub_180095C50(&unk_1805EE468, &iid) )
      {
        v32 = v13;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))v14[1])(v13);
      }
      else if ( (int)sub_18011F550(v13 + 25, &unk_1805EE468, &v32) >= 0 )
      {
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v32)[1])(v32);
      }
    }
    else
    {
      ((void (__fastcall *)(_QWORD, void *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD), __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))*v14)(
        *(_QWORD *)(v11 + 8 * v12),
        &unk_1805EE468,
        &v32,
        sub_180096730);
    }
    v15 = (__int64 (__fastcall *)(__int64))(*v32)[4];
    if ( v15 == sub_180088300 )
      v16 = sub_180088300((__int64)v32);
    else
      v16 = v15((__int64)v32);
    v17 = (__int64)v32;
    v18 = v16;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v19 = *v6;
    v32 = 0LL;
    v20 = (void (__fastcall **)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), void *, __int64 *))*v19;
    if ( **v19 == sub_180096730 )
    {
      v32 = 0LL;
      if ( (unsigned int)sub_180095C50(&unk_1805EE468, &iid) )
      {
        v32 = v19;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))v20[1])(v19);
      }
      else if ( (int)sub_18011F550(v19 + 25, &unk_1805EE468, &v32) >= 0 )
      {
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v32)[1])(v32);
      }
    }
    else
    {
      (*v20)(v19, &unk_1805EE468, (__int64 *)&v32);
    }
    v21 = (__int64 (__fastcall *)(__int64))(*v32)[4];
    if ( v21 == sub_180088300 )
      v22 = sub_180088300((__int64)v32);
    else
      v22 = v21((__int64)v32);
    v23 = (__int64)v32;
    v24 = v22;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    if ( v18 > v24 )
    {
      v9 = v12 + 1;
      v25 = -1;
      v30 = v12 + 1;
LABEL_26:
      v10 = v34;
      goto LABEL_27;
    }
    if ( v18 >= v24 )
      break;
    v9 = v30;
    v25 = 1;
    if ( !v12 )
    {
      v8 = -2147319765;
      goto LABEL_26;
    }
    v10 = v12 - 1;
    v34 = v12 - 1;
LABEL_27:
    v6 = v33;
    if ( v10 < v9 )
      v8 = -2147319765;
    v7 = a1;
    if ( v8 < 0 )
    {
      if ( v25 < 0 )
        v12 = v9;
      goto LABEL_32;
    }
  }
  if ( v12 )
  {
    v27 = v33;
    do
    {
      v28 = sub_180145FCC(*(_QWORD *)(*a1 + 8 * v12 - 8));
      v29 = sub_180145FCC(*v27);
      if ( v28 > v29 )
        break;
      if ( v28 < v29 )
        break;
      --v12;
    }
    while ( v12 );
  }
LABEL_32:
  *a4 = v12;
  return (unsigned int)v8;
}

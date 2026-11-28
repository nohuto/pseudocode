/*
 * XREFs of sub_1800BD110 @ 0x1800BD110
 * Callers:
 *     sub_18003EC70 @ 0x18003EC70 (sub_18003EC70.c)
 *     sub_1800BE320 @ 0x1800BE320 (sub_1800BE320.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180547858 @ 0x180547858 (sub_180547858.c)
 */

__int64 __fastcall sub_1800BD110(_QWORD *a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // r14
  char v4; // r15
  __int64 v6; // rsi
  void (__fastcall *v7)(volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)); // rsi
  __int64 (__fastcall *v8)(volatile signed __int32 *, const IID *, volatile signed __int32 **); // rbp
  void (__fastcall *v9)(volatile signed __int32 *); // rsi
  int v10; // ebp
  __int64 v11; // r14
  __int64 (__fastcall *v12)(__int64); // rsi
  __int64 v13; // r14
  __int64 (__fastcall *v14)(__int64); // rsi
  __int64 v15; // rbp
  volatile signed __int32 *v16; // rcx
  unsigned __int8 v17; // si
  __int64 (__fastcall *v18)(_QWORD); // rbp
  int v20; // r12d
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v22; // [rsp+80h] [rbp+8h]
  volatile signed __int32 *v23; // [rsp+88h] [rbp+10h] BYREF
  volatile signed __int32 *v24; // [rsp+90h] [rbp+18h] BYREF
  __int64 v25; // [rsp+98h] [rbp+20h] BYREF

  v2 = a2;
  v3 = (volatile signed __int32 *)a1[5];
  v4 = 0;
  LODWORD(v22) = 0;
  if ( !a2 )
    goto LABEL_15;
  if ( v3 )
  {
    if ( a2 == v3 )
      goto LABEL_26;
    v6 = *(_QWORD *)a2;
    v24 = 0LL;
    v23 = 0LL;
    if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))v6 == sub_1800BD820 )
    {
      v7 = *(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))(v6 + 8);
      v24 = a2;
      v7(a2, sub_1800BD7E0);
      goto LABEL_6;
    }
    if ( (*(int (__fastcall **)(volatile signed __int32 *, const IID *, volatile signed __int32 **))v6)(a2, &iid, &v24) >= 0 )
    {
LABEL_6:
      v8 = **(__int64 (__fastcall ***)(volatile signed __int32 *, const IID *, volatile signed __int32 **))v3;
      if ( (char *)v8 == (char *)sub_1800BD820 )
      {
        v9 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL);
        v23 = v3;
        v9(v3);
        v10 = 0;
      }
      else
      {
        v10 = v8(v3, &iid, &v23);
        if ( v10 < 0 )
          goto LABEL_10;
      }
      v11 = (__int64)v23;
      v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL);
      if ( v12 == sub_1800BD7E0 )
      {
        if ( _InterlockedExchangeAdd(v23 + 9, 0xFFFFFFFF) != 1
          || ((*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 40LL))(v11, 1LL), (v11 = qword_18075FC18) == 0) )
        {
LABEL_10:
          v13 = (__int64)v24;
          v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL);
          if ( v14 == sub_1800BD7E0 )
          {
            if ( _InterlockedDecrement(v24 + 9)
              || ((*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 40LL))(v13, 1LL),
                  (v13 = qword_18075FC18) == 0) )
            {
LABEL_12:
              if ( v10 < 0 || v24 != v23 )
                goto LABEL_14;
LABEL_26:
              v2 = v22;
              goto LABEL_20;
            }
            v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
          }
          v14(v13);
          goto LABEL_12;
        }
        v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
      }
      v12(v11);
      goto LABEL_10;
    }
  }
LABEL_14:
  (*(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))(*(_QWORD *)v2 + 8LL))(
    v2,
    sub_1800BD7E0);
LABEL_15:
  v4 = 1;
  v15 = 0LL;
  if ( !a1[7] )
    goto LABEL_27;
  while ( 1 )
  {
    v16 = *(volatile signed __int32 **)(a1[6] + 8 * v15);
    if ( v16 && v2 )
    {
      if ( v16 == v2 )
        break;
      v21[0] = 0LL;
      v25 = 0LL;
      if ( (int)sub_180547858(v16, v21) >= 0 )
      {
        v20 = sub_180547858(v2, &v25);
        if ( v20 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21[0] + 16LL))(v21[0]);
        if ( v20 >= 0 && v21[0] == v25 )
          break;
      }
    }
    if ( (unsigned __int64)++v15 >= a1[7] )
      goto LABEL_27;
  }
  if ( v15 == -1 )
  {
LABEL_27:
    v17 = 0;
    goto LABEL_21;
  }
LABEL_20:
  v17 = 1;
LABEL_21:
  if ( (v4 & 1) != 0 && v2 )
  {
    v18 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 16LL);
    if ( v18 == sub_1800BD7E0 )
    {
      if ( _InterlockedExchangeAdd(v2 + 9, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v2 + 40LL))(v2, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(_QWORD)))v18)(v2, sub_1800BD7E0);
    }
  }
  return v17;
}

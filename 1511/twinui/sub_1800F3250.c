/*
 * XREFs of sub_1800F3250 @ 0x1800F3250
 * Callers:
 *     sub_180024D10 @ 0x180024D10 (sub_180024D10.c)
 * Callees:
 *     sub_180025E10 @ 0x180025E10 (sub_180025E10.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F3250(__int64 a1, int a2, int a3)
{
  int v3; // r15d
  unsigned __int64 v4; // rbp
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rdi
  HDWP v17; // rbp
  unsigned __int64 v18; // rbx
  HWND *v19; // rdi
  HWND *v20; // rsi
  __int64 v22; // rax
  unsigned __int64 v23; // r13
  int (__fastcall ****v24)(_QWORD, const IID *, volatile signed __int32 **); // r12
  __int64 (__fastcall ***v25)(_QWORD, const IID *, volatile signed __int32 **); // r14
  int (__fastcall ***v26)(_QWORD, const IID *, volatile signed __int32 **); // rdi
  int (__fastcall **v27)(_QWORD, const IID *, volatile signed __int32 **); // rax
  __int64 v28; // rdi
  __int64 (__fastcall *v29)(__int64); // rbx
  __int64 v30; // rdi
  __int64 (__fastcall *v31)(__int64); // rbx
  int v32; // ecx
  __int64 (__fastcall *v33)(__int64, char); // rdi
  volatile signed __int32 *v36; // [rsp+50h] [rbp-B8h] BYREF
  int v37; // [rsp+58h] [rbp-B0h]
  volatile signed __int32 *v38; // [rsp+60h] [rbp-A8h] BYREF
  int v39; // [rsp+68h] [rbp-A0h]
  __int64 v40; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v41[9]; // [rsp+78h] [rbp-90h] BYREF

  v3 = -1;
  v4 = 0LL;
  do
  {
    if ( v4 >= *(_QWORD *)(a1 + 328) )
    {
      v6 = *(_QWORD *)(a1 + 168);
      if ( v6 && (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 24LL))(*(_QWORD *)(a1 + 168)) )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 208) + 24LL))(*(_QWORD *)(a1 + 208));
        v8 = *(_QWORD *)(a1 + 184);
        v40 = v7;
        v41[0] = 0LL;
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
        v10 = *(_QWORD *)(a1 + 192);
        v41[1] = v9;
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
        v12 = *(_QWORD *)(a1 + 224);
        v41[2] = v11;
        v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
        v14 = *(_QWORD *)(a1 + 216);
        v41[3] = v13;
        v41[4] = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
        v16 = *(_QWORD *)(a1 + 200);
        v41[5] = v15;
        v41[6] = 0LL;
        v41[7] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
        v41[8] = 0LL;
        v17 = BeginDeferWindowPos(5);
        if ( v17 )
        {
          v18 = 0LL;
          goto LABEL_7;
        }
        v18 = 0LL;
        if ( sub_1800B1F90() >= 0 )
        {
LABEL_7:
          v19 = (HWND *)&v40;
          v20 = (HWND *)v41;
          while ( v18 < 5 )
          {
            v17 = DeferWindowPos(v17, *v19, *v20, 0, 0, 0, 0, 0x13u);
            if ( v17 )
            {
              ++v18;
              v20 += 2;
              v19 += 2;
            }
            else
            {
              ++v18;
              v20 += 2;
              v19 += 2;
              if ( sub_1800B1F90() < 0 )
                return 0LL;
            }
          }
          if ( v17 )
            EndDeferWindowPos(v17);
        }
      }
      return 0LL;
    }
    v22 = *(_QWORD *)(a1 + 320);
    v23 = 0LL;
    v39 = -1;
    v24 = (int (__fastcall ****)(_QWORD, const IID *, volatile signed __int32 **))(a1 + 168);
    v25 = *(__int64 (__fastcall ****)(_QWORD, const IID *, volatile signed __int32 **))(v22 + 8 * v4);
    while ( 1 )
    {
      v26 = *v24;
      if ( *v24 && v25 )
      {
        if ( v26 == (int (__fastcall ***)(_QWORD, const IID *, volatile signed __int32 **))v25 )
          goto LABEL_28;
        v27 = *v26;
        v38 = 0LL;
        v36 = 0LL;
        if ( (*v27)(v26, &iid, &v38) >= 0 )
          break;
      }
LABEL_26:
      ++v23;
      ++v24;
      if ( v23 >= 9 )
      {
        v32 = v39;
        goto LABEL_29;
      }
    }
    v37 = (**v25)(v25, &iid, &v36);
    if ( v37 >= 0 )
    {
      v28 = (__int64)v36;
      v29 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL);
      if ( v29 != sub_1800F47A0 )
        goto LABEL_37;
      if ( _InterlockedExchangeAdd(v36 + 19, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 40LL))(v28, 1LL);
        v28 = qword_18075FC18;
        if ( qword_18075FC18 )
        {
          v29 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_37:
          v29(v28);
        }
      }
    }
    v30 = (__int64)v38;
    v31 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL);
    if ( v31 != sub_1800F47A0 )
      goto LABEL_40;
    if ( _InterlockedExchangeAdd(v38 + 19, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 40LL))(v30, 1LL);
      v30 = qword_18075FC18;
      if ( qword_18075FC18 )
      {
        v31 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_40:
        v31(v30);
      }
    }
    if ( v37 < 0 || v38 != v36 )
      goto LABEL_26;
LABEL_28:
    v32 = v23;
LABEL_29:
    if ( a2 == 3 )
    {
      if ( v32 == 3 )
        v3 = a2;
    }
    else if ( a2 )
    {
      if ( a2 == 4 && v32 == 2 )
        v3 = 2;
    }
    else if ( ((v32 - 4) & 0xFFFFFFFD) == 0 )
    {
      v3 = v32;
    }
    ++v4;
  }
  while ( v3 == -1 );
  v33 = *(__int64 (__fastcall **)(__int64, char))(**(_QWORD **)(a1 + 8LL * v3 + 168) + 72LL);
  if ( v33 == sub_180025E10 )
    return sub_180025E10(*(_QWORD *)(a1 + 8LL * v3 + 168), a3);
  else
    return v33(*(_QWORD *)(a1 + 8LL * v3 + 168), a3);
}

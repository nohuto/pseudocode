/*
 * XREFs of sub_180104594 @ 0x180104594
 * Callers:
 *     sub_180104100 @ 0x180104100 (sub_180104100.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180044BF0 @ 0x180044BF0 (sub_180044BF0.c)
 *     sub_18009C780 @ 0x18009C780 (sub_18009C780.c)
 *     sub_18009CCD0 @ 0x18009CCD0 (sub_18009CCD0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180104E30 @ 0x180104E30 (sub_180104E30.c)
 *     sub_1801325C0 @ 0x1801325C0 (sub_1801325C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     InitializeSRWLock @ 0x18014BABE (InitializeSRWLock.c)
 */

__int64 __fastcall sub_180104594(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  int v5; // esi
  int v6; // r15d
  __int64 v7; // r14
  int *v8; // r13
  int v9; // r12d
  volatile signed __int32 *v10; // rdi
  __int64 *v11; // r14
  __int64 v12; // rsi
  LPUNKNOWN v13; // rsi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 (__fastcall *v16)(volatile signed __int32 *, void *, RTL_SRWLOCK **); // rbx
  int v17; // eax
  __int64 (__fastcall *v18)(volatile signed __int32 *); // rbx
  __int64 v19; // r8
  __int64 v20; // rdi
  unsigned int v21; // r14d
  char (__fastcall *v22)(__int64, RECT *, char); // rdi
  __int64 v23; // r8
  __int64 v24; // rdx
  _QWORD *v25; // rdx
  RTL_SRWLOCK *v26; // rdi
  __int64 (__fastcall *v28)(RTL_SRWLOCK *, int); // rsi
  int v29; // eax
  __int64 v30; // [rsp+20h] [rbp-28h]
  __int64 v31[4]; // [rsp+28h] [rbp-20h] BYREF
  int v33; // [rsp+98h] [rbp+50h]
  RTL_SRWLOCK *v34; // [rsp+A0h] [rbp+58h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+A8h] [rbp+60h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18060AAE0);
  v4 = *a2;
  v31[0] = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, const GUID *, const IID *, __int64 *))(v4 + 24))(
         a2,
         &stru_1805F6A78,
         &stru_1805F6A88,
         v31);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31[0] + 72LL))(v31[0], a1 + 160);
    if ( v5 >= 0 )
    {
      v6 = 0;
      v33 = 0;
      v7 = 0LL;
      v30 = 0LL;
      v8 = dword_18063AC30;
      while ( 1 )
      {
        if ( (unsigned __int64)v6 >= 0xD )
          goto LABEL_40;
        v9 = *v8;
        v34 = 0LL;
        v31[1] = 0LL;
        v10 = (volatile signed __int32 *)operator new(0x100uLL, (const struct std::nothrow_t *)&unk_1805F6980);
        if ( !v10 )
        {
          v5 = -2147024882;
          goto LABEL_55;
        }
        ppunkMarshal = 0LL;
        *(_QWORD *)v10 = &off_1805F0818;
        v11 = (__int64 *)(v10 + 4);
        *((_QWORD *)v10 + 2) = 0LL;
        if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
        {
          v12 = *v11;
          if ( *v11 )
          {
            *v11 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          ((void (__fastcall *)(LPUNKNOWN, _DWORD *, volatile signed __int32 *))ppunkMarshal->QueryInterface)(
            ppunkMarshal,
            &dword_1805F6828,
            v10 + 4);
        }
        v13 = ppunkMarshal;
        if ( ppunkMarshal )
        {
          ppunkMarshal = 0LL;
          ((void (__fastcall *)(LPUNKNOWN))v13->Release)(v13);
        }
        v14 = qword_18075FC18;
        *((_QWORD *)v10 + 3) = &off_180658098;
        *(_QWORD *)v10 = off_18060A7A0;
        *((_QWORD *)v10 + 3) = off_18060A700;
        *((_DWORD *)v10 + 9) = 1;
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        *((_DWORD *)v10 + 10) = v9;
        *(_QWORD *)v10 = off_18060A6B0;
        *((_QWORD *)v10 + 3) = off_18060A610;
        *((_QWORD *)v10 + 6) = 0LL;
        *((_QWORD *)v10 + 7) = 0LL;
        *((_BYTE *)v10 + 96) = 0;
        *((_QWORD *)v10 + 13) = 0LL;
        *((_QWORD *)v10 + 14) = 0LL;
        *((_QWORD *)v10 + 16) = 0LL;
        *((_QWORD *)v10 + 17) = 0LL;
        *((_QWORD *)v10 + 18) = 0LL;
        *((_QWORD *)v10 + 19) = 0LL;
        InitializeSRWLock((PSRWLOCK)v10 + 15);
        *((_QWORD *)v10 + 20) = 0LL;
        *((_QWORD *)v10 + 22) = 0LL;
        *((_QWORD *)v10 + 23) = 0LL;
        *((_QWORD *)v10 + 24) = 0LL;
        *((_QWORD *)v10 + 25) = 0LL;
        InitializeSRWLock((PSRWLOCK)v10 + 21);
        *((_QWORD *)v10 + 26) = 0LL;
        *((_QWORD *)v10 + 28) = 0LL;
        *((_QWORD *)v10 + 29) = 0LL;
        *((_QWORD *)v10 + 30) = 0LL;
        *((_QWORD *)v10 + 31) = 0LL;
        InitializeSRWLock((PSRWLOCK)v10 + 27);
        *((_QWORD *)v10 + 7) = 0LL;
        *((_QWORD *)v10 + 13) = 0LL;
        SetRectEmpty((LPRECT)v10 + 4);
        SetRectEmpty((LPRECT)v10 + 5);
        v15 = sub_1801325C0(4LL);
        *((_QWORD *)v10 + 6) = v15;
        if ( v15 )
        {
          v16 = **(__int64 (__fastcall ***)(volatile signed __int32 *, void *, RTL_SRWLOCK **))v10;
          if ( (char *)v16 == (char *)sub_180104E30 )
            v17 = sub_180104E30(v10, &unk_18060A600, &v34);
          else
            v17 = v16(v10, &unk_18060A600, &v34);
          v5 = v17;
        }
        else
        {
          v5 = -2147024882;
        }
        v18 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL);
        if ( v18 == sub_180044BF0 )
          sub_180044BF0(v10);
        else
          v18(v10);
        if ( v5 < 0 )
          goto LABEL_53;
        v20 = 0LL;
        do
        {
          if ( v20 >= 19 )
            break;
          v21 = dword_18063AC30[v20 + 1 + v30];
          if ( v21 )
          {
            v28 = (__int64 (__fastcall *)(RTL_SRWLOCK *, int))*((_QWORD *)v34->Ptr + 9);
            v29 = v28 == sub_18009C780 ? sub_18009C780(v34, v21) : v28(v34, v21);
            v5 = v29;
          }
          else
          {
            v20 = 19LL;
          }
          ++v20;
        }
        while ( v5 >= 0 );
        v6 = v33;
        if ( v5 < 0 )
        {
LABEL_53:
          v7 = v30;
LABEL_55:
          v26 = v34;
          goto LABEL_37;
        }
        v22 = (char (__fastcall *)(__int64, RECT *, char))*((_QWORD *)v34->Ptr + 5);
        if ( v22 == sub_18009CCD0 )
        {
          sub_18009CCD0((__int64)v34, (RECT *)(a1 + 160), 1);
        }
        else
        {
          LOBYTE(v19) = 1;
          v22((__int64)v34, (RECT *)(a1 + 160), v19);
        }
        v5 = 0;
        v24 = *(_QWORD *)(a1 + 120);
        if ( v24 == *(_QWORD *)(a1 + 136) )
        {
          v5 = sub_180005014((_QWORD *)(a1 + 112), v24 + 1, v23);
          if ( v5 < 0 )
            goto LABEL_35;
        }
        v25 = (_QWORD *)(*(_QWORD *)(a1 + 112) + 8 * (*(_QWORD *)(a1 + 120))++);
        if ( !v25 )
          goto LABEL_35;
        *v25 = v34;
        v26 = v34;
        if ( v34 )
          break;
LABEL_36:
        v7 = v30;
LABEL_37:
        if ( v26 )
        {
          v34 = 0LL;
          (*((void (__fastcall **)(RTL_SRWLOCK *))v26->Ptr + 2))(v26);
        }
        ++v6;
        v7 += 20LL;
        v8 += 20;
        v33 = v6;
        v30 = v7;
        if ( v5 < 0 )
          goto LABEL_40;
      }
      (*((void (__fastcall **)(RTL_SRWLOCK *))v34->Ptr + 1))(v34);
LABEL_35:
      v26 = v34;
      goto LABEL_36;
    }
  }
LABEL_40:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18060AAD0);
  sub_180008184(v31);
  return (unsigned int)v5;
}

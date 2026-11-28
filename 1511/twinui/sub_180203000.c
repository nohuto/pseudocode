/*
 * XREFs of sub_180203000 @ 0x180203000
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001B9CC @ 0x18001B9CC (sub_18001B9CC.c)
 *     sub_18001BB58 @ 0x18001BB58 (sub_18001BB58.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802020F4 @ 0x1802020F4 (sub_1802020F4.c)
 *     sub_180203334 @ 0x180203334 (sub_180203334.c)
 */

__int64 __fastcall sub_180203000(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r15
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // r14d
  __int64 v12; // rax
  int v13; // eax
  _DWORD *v14; // rcx
  __int128 v15; // xmm0
  int v16; // edx
  int v17; // eax
  int v18; // edx
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // r8
  int v25; // eax
  int v26; // ebx
  volatile signed __int32 *v28; // [rsp+20h] [rbp-69h] BYREF
  volatile signed __int32 *v29; // [rsp+28h] [rbp-61h] BYREF
  __int128 v30; // [rsp+30h] [rbp-59h]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = 0;
  *(_QWORD *)&v30 = 4095LL;
  DWORD2(v30) = 0;
  *(_OWORD *)(a1 + 32) = v30;
  *(_OWORD *)(a1 + 48) = 0LL;
  *(_OWORD *)(a1 + 64) = 0LL;
  v28 = 0LL;
  *(_OWORD *)(a1 + 80) = 0LL;
  *(_OWORD *)(a1 + 96) = 0LL;
  *(_OWORD *)(a1 + 112) = 0LL;
  sub_180008184((__int64 *)&v28);
  v9 = (*(__int64 (__fastcall **)(__int64, void *, volatile signed __int32 **))(*(_QWORD *)a2 + 32LL))(
         a2,
         &unk_1805F0E38,
         &v28);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = 150994944;
    v12 = sub_1800C00A0((int (__fastcall ***)(_QWORD, void *, __int64 *))v28);
    if ( v12 )
    {
      *(_QWORD *)(a1 + 48) = v12;
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a1 + 64LL))(a1, a2, a3, a4);
      v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 88LL))(a2);
      v14 = (_DWORD *)(a1 + 64);
      if ( v13 )
        v15 = *(_OWORD *)(a1 + 180);
      else
        v15 = *(_OWORD *)(a1 + 164);
      *(_OWORD *)v14 = v15;
      v16 = *(_DWORD *)(a1 + 68);
      v17 = *v14;
      *(_OWORD *)(a1 + 80) = v15;
      v18 = -v16;
      v19 = -v17;
      *(_DWORD *)(a1 + 76) += v18;
      *(_DWORD *)(a1 + 68) += v18;
      *v14 += v19;
      *(_DWORD *)(a1 + 72) += v19;
      sub_1802020F4(v14, (_DWORD *)(a1 + 80));
      v21 = *(_DWORD *)(a1 + 160);
      if ( v21 == 34 || v21 > 0x37 && (v21 <= 0x39 || v21 == 70 || v21 == 76) )
      {
        if ( *(_DWORD *)(a1 + 148) )
          v11 = 151257088;
        if ( v21 == 57 )
          v11 |= 0x200000u;
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL))(a2)
          || !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 88LL))(a2) )
        {
          if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL))(a2)
            || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 88LL))(a2) )
          {
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL))(a2)
              && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 88LL))(a2) )
            {
              *(_DWORD *)(a1 + 32) = 28;
            }
          }
          else
          {
            v25 = 2;
            if ( *(_DWORD *)(a1 + 160) == 34 )
              v25 = 18;
            *(_DWORD *)(a1 + 32) = v25;
          }
        }
        else
        {
          v29 = 0LL;
          sub_180008184((__int64 *)&v29);
          sub_180203334(a1, &v29);
          if ( *(_BYTE *)(a1 + 144) )
          {
            *(_DWORD *)(a1 + 32) = 43;
          }
          else
          {
            v22 = *(_DWORD *)(a1 + 160);
            if ( (v22 == 76 || v22 == 70) && (!v29 || !(unsigned int)sub_1800C113C(v29, v28)) )
            {
              *(_DWORD *)(a1 + 32) = 4;
            }
            else
            {
              v23 = 3;
              if ( *(_DWORD *)(a1 + 160) == 34 )
                v23 = 19;
              *(_DWORD *)(a1 + 32) = v23;
            }
          }
          v4 = *(_DWORD *)(a1 + 160) != 57;
          sub_180008184((__int64 *)&v29);
        }
        sub_18001B9CC(a1, a2, v24, 0LL);
      }
      v26 = *(_DWORD *)(a1 + 36) & 0x400000;
      *(_DWORD *)(a1 + 36) = v26 | sub_18001BB58(v20, *(HWND *)(a1 + 48), v4, v11);
    }
    v10 = 0;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      284,
      (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      v9);
  }
  sub_180008184((__int64 *)&v28);
  return v10;
}

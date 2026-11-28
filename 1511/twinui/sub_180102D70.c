/*
 * XREFs of sub_180102D70 @ 0x180102D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF0DC @ 0x1800AF0DC (sub_1800AF0DC.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CB044 @ 0x1800CB044 (sub_1800CB044.c)
 *     sub_1800CB198 @ 0x1800CB198 (sub_1800CB198.c)
 *     sub_1800CD984 @ 0x1800CD984 (sub_1800CD984.c)
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180104220 @ 0x180104220 (sub_180104220.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180102D70(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rsi
  volatile signed __int32 *v8; // r15
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // r12
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(_QWORD, __int64, __int64, __int64); // rsi
  int v18; // eax
  __int64 (__fastcall *v19)(volatile signed __int32 *); // rdi
  int v21; // edx
  int v22; // r9d
  int v23; // edx
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h]
  _QWORD v27[5]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v28[40]; // [rsp+88h] [rbp-80h] BYREF
  _UNKNOWN *retaddr; // [rsp+210h] [rbp+108h]

  v26 = -2LL;
  sub_1800CB044(v28);
  sub_1800CE5C0((__int64 *)(a1 + 160), a2);
  v4 = *(_QWORD *)(a1 + 160);
  sub_1800CA7D0((__int64 *)(a1 + 152));
  v5 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64))(*(_QWORD *)v4 + 24LL))(
         v4,
         &unk_1805F3248,
         &unk_1805F32E0,
         a1 + 152);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      481,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v5);
    goto LABEL_19;
  }
  *(_QWORD *)&v25 = sub_1803DCE90;
  DWORD2(v25) = 0;
  *(_OWORD *)&v27[1] = v25;
  sub_1800CD984(&v25, a1 - 40);
  v7 = *(_QWORD *)(a1 + 152);
  sub_1800B37D4((__int64)&v27[1], *(const WCHAR **)(a1 + 128));
  v8 = (volatile signed __int32 *)v25;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v7 + 48LL))(
         v7,
         v25,
         0LL,
         v27[1],
         a1 + 136);
  v6 = v9;
  if ( v9 < 0 )
  {
    v21 = 488;
  }
  else
  {
    sub_1800CE624((__int64 *)(a1 + 296));
    v9 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64))(*(_QWORD *)a2 + 24LL))(
           a2,
           &unk_18060A3E8,
           &unk_18060A3E8,
           a1 + 296);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v24 = 0LL;
      sub_1800CA7D0(&v24);
      v10 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
              a2,
              &guidService,
              &stru_1805F6B00,
              &v24);
      v6 = v10;
      if ( v10 < 0 )
      {
        v22 = v10;
        v23 = 496;
      }
      else
      {
        v11 = v24;
        sub_1800CA7D0((__int64 *)(a1 + 176));
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const IID *, __int64))(*(_QWORD *)v11 + 72LL))(
                v11,
                0LL,
                &stru_18060A7F0,
                &stru_18060B0D0,
                a1 + 176);
        v6 = v12;
        if ( v12 < 0 )
        {
          v22 = v12;
          v23 = 497;
        }
        else
        {
          if ( a1 == 40 )
            v13 = 0LL;
          else
            v13 = a1 + 72;
          v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 296) + 40LL))(
                  *(_QWORD *)(a1 + 296),
                  v13,
                  a1 + 144);
          v6 = v14;
          if ( v14 < 0 )
          {
            v22 = v14;
            v23 = 499;
          }
          else
          {
            if ( a1 == 40 )
              v15 = 0LL;
            else
              v15 = a1 + 80;
            v16 = *(_QWORD *)(a1 + 176);
            v17 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)v16 + 40LL);
            if ( v17 == sub_180104220 )
              v18 = sub_180104220(v16, 10LL, v15, a1 + 148);
            else
              v18 = v17(*(_QWORD *)(a1 + 176), 10LL, v15, a1 + 148);
            v6 = v18;
            if ( v18 >= 0 )
            {
              sub_1800AF0DC((__int64)v28);
              v6 = 0;
LABEL_15:
              sub_1800CA7D0(&v24);
              goto LABEL_16;
            }
            v22 = v18;
            v23 = 502;
          }
        }
      }
      sub_1800E45D0(
        (int)retaddr,
        v23,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v22);
      goto LABEL_15;
    }
    v21 = 490;
  }
  sub_1800E45D0(
    (int)retaddr,
    v21,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v9);
LABEL_16:
  if ( v8 )
  {
    *(_QWORD *)&v25 = 0LL;
    v19 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
    if ( v19 == sub_1800CE370 )
      sub_1800CE370(v8);
    else
      v19(v8);
  }
LABEL_19:
  sub_1800CB198(v28);
  return v6;
}

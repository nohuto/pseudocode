/*
 * XREFs of sub_1802A7D74 @ 0x1802A7D74
 * Callers:
 *     sub_1800C26C0 @ 0x1800C26C0 (sub_1800C26C0.c)
 *     sub_1802A8270 @ 0x1802A8270 (sub_1802A8270.c)
 *     sub_1802A8300 @ 0x1802A8300 (sub_1802A8300.c)
 * Callees:
 *     sub_18003E510 @ 0x18003E510 (sub_18003E510.c)
 *     sub_180049C90 @ 0x180049C90 (sub_180049C90.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800C1FC8 @ 0x1800C1FC8 (sub_1800C1FC8.c)
 *     sub_1800C24F0 @ 0x1800C24F0 (sub_1800C24F0.c)
 *     sub_1800DA3D0 @ 0x1800DA3D0 (sub_1800DA3D0.c)
 *     sub_1800DA41C @ 0x1800DA41C (sub_1800DA41C.c)
 *     sub_1800DA46C @ 0x1800DA46C (sub_1800DA46C.c)
 *     sub_1800DA4D0 @ 0x1800DA4D0 (sub_1800DA4D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     sub_180136950 @ 0x180136950 (sub_180136950.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802A7D74(__int64 a1, volatile signed __int32 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r14
  int v7; // eax
  int v8; // eax
  volatile signed __int32 *v9; // rcx
  volatile signed __int32 *v10; // rsi
  int v11; // r9d
  int v12; // edx
  int v13; // eax
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int32 *v17; // [rsp+28h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v20; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  v19[1] = -2LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 144) + 72LL))(*(_QWORD *)(a1 + 144), &v20);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0((int)retaddr, 707, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v4);
    return v5;
  }
  sub_1800DA46C(v19);
  v6 = v19[0];
  if ( !v19[0] )
  {
    v5 = -2147024882;
    sub_1800E45D0((int)retaddr, 710, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", -2147024882);
    goto LABEL_24;
  }
  v17 = 0LL;
  v7 = sub_180049C90((__int64 *)&v17, &v20);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v16 = 0LL;
    sub_1800DA3D0(&v16);
    sub_1800C1FC8(a1, (__int64)a2, &v16);
    sub_1800DA41C((__int64 *)(v6 + 128), v16);
    sub_180136950((volatile signed __int32 **)(v6 + 40), v17);
    *(_DWORD *)(v6 + 80) = 1;
    v8 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a2 + 296LL))(a2, v6);
    v5 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 722, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v8);
LABEL_22:
      sub_1800DA3D0(&v16);
      goto LABEL_23;
    }
    if ( sub_18003E510((__int64)a2, *(_QWORD *)(a1 + 144)) )
    {
      v9 = *(volatile signed __int32 **)(a1 + 152);
      if ( v9 )
      {
        if ( !(unsigned int)sub_1800C113C(v9, a2) )
        {
          sub_1800DA46C(&v18);
          v10 = (volatile signed __int32 *)v18;
          if ( !v18 )
          {
            v5 = -2147024882;
            v11 = -2147024882;
            v12 = 729;
            goto LABEL_16;
          }
          *(_DWORD *)(v18 + 80) = 2;
          v13 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(a1 + 152) + 296LL))(
                  *(_QWORD *)(a1 + 152),
                  v10);
          v5 = v13;
          if ( v13 < 0 )
          {
            v11 = v13;
            v12 = 731;
LABEL_16:
            sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v11);
            if ( v10 )
            {
              v18 = 0LL;
              sub_1800DA4D0(v10);
            }
            goto LABEL_22;
          }
          v18 = 0LL;
          sub_1800DA4D0(v10);
        }
      }
    }
    v14 = sub_1800C24F0(a1, (__int64)a2);
    if ( v14 < 0 )
      sub_180145174((int)retaddr, 734, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v14);
    v5 = 0;
    goto LABEL_22;
  }
  sub_1800E45D0((int)retaddr, 713, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v7);
LABEL_23:
  sub_1801368F0(&v17);
LABEL_24:
  if ( v6 )
  {
    v19[0] = 0LL;
    sub_1800DA4D0((volatile signed __int32 *)v6);
  }
  return v5;
}

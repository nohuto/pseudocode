/*
 * XREFs of sub_1803E384C @ 0x1803E384C
 * Callers:
 *     sub_1803E4410 @ 0x1803E4410 (sub_1803E4410.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180119998 @ 0x180119998 (sub_180119998.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_1803E0A28 @ 0x1803E0A28 (sub_1803E0A28.c)
 *     sub_1803E327C @ 0x1803E327C (sub_1803E327C.c)
 *     sub_1803E3300 @ 0x1803E3300 (sub_1803E3300.c)
 *     sub_1803E34AC @ 0x1803E34AC (sub_1803E34AC.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1803E384C(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rsi
  int v8; // eax
  int v9; // r12d
  __int64 v10; // rsi
  unsigned __int64 v11; // r13
  __int64 v12; // rsi
  unsigned int v13; // r9d
  int v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // eax
  int v17; // edx
  __int64 v19; // [rsp+28h] [rbp-59h] BYREF
  __int64 v20; // [rsp+30h] [rbp-51h] BYREF
  int v21; // [rsp+38h] [rbp-49h] BYREF
  __int64 v22; // [rsp+40h] [rbp-41h] BYREF
  _RTL_CRITICAL_SECTION *v23[2]; // [rsp+48h] [rbp-39h] BYREF
  __int128 v24; // [rsp+58h] [rbp-29h] BYREF
  __int64 v25; // [rsp+68h] [rbp-19h]
  __int128 v26; // [rsp+78h] [rbp-9h]
  unsigned __int64 v27[2]; // [rsp+88h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+5Fh]

  v25 = -2LL;
  v22 = 0LL;
  sub_180008184(&v22);
  v4 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_1805EF1A8, &v22);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v20 = 0LL;
    sub_1800CA7D0(&v20);
    v6 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_180614E98, &v20);
    v5 = v6;
    if ( v6 < 0 )
    {
      sub_1800E45D0((int)retaddr, 436, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v6);
LABEL_31:
      sub_1800CA7D0(&v20);
      goto LABEL_32;
    }
    v19 = 0LL;
    v7 = a1 + 176;
    sub_1800C6098(a1 + 176, (__int64)v23);
    v8 = sub_1803E34AC(a1, v27);
    v9 = v8;
    if ( v8 < 0 )
    {
      if ( v8 == -2147023728 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 120LL))(a2, 0LL);
        goto LABEL_29;
      }
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 144);
      sub_180008184(&v19);
      v11 = 3 * v27[0];
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 56LL))(
             v10,
             *(unsigned int *)(*(_QWORD *)(a1 + 216) + 24 * v27[0] + 8),
             &v19) < 0 )
      {
        sub_1803E327C(a1);
        v12 = *(_QWORD *)(a1 + 144);
        sub_180008184(&v19);
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 56LL))(
                v12,
                *(unsigned int *)(*(_QWORD *)(a1 + 216) + 8 * v11 + 8),
                &v19);
        v14 = 454;
LABEL_15:
        sub_1801E60AC((int)retaddr, v14, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v13);
        goto LABEL_29;
      }
      *(_QWORD *)&v24 = sub_1803E3D80;
      DWORD2(v24) = 0;
      v26 = v24;
      sub_1803E0A28(&v24, a1);
      if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)v22 + 64LL))(
             v22,
             v24,
             *(_QWORD *)(a1 + 216) + 8 * v11 + 16) < 0 )
      {
        sub_1803E327C(a1);
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)v22 + 64LL))(
                v22,
                v24,
                *(_QWORD *)(a1 + 216) + 8 * v11 + 16);
        sub_1801E60AC((int)retaddr, 463, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v15);
        sub_180119998((__int64 *)&v24);
LABEL_29:
        sub_18014542C(v23);
        goto LABEL_30;
      }
      sub_1800CF278((__int64 *)(*(_QWORD *)(a1 + 216) + 8 * v11), a2);
      sub_180119998((__int64 *)&v24);
      v7 = a1 + 176;
    }
    if ( v9 < 0 )
    {
      sub_1803E327C(a1);
      v13 = v9;
      v14 = 474;
      goto LABEL_15;
    }
    sub_18014542C(v23);
    v21 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 48LL))(v19, &v21) >= 0 )
    {
      if ( !v21 )
      {
        sub_1800C6098(v7, (__int64)v23);
        sub_1803E3300(a1, v27[0]);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 120LL))(a2, 0LL);
        goto LABEL_29;
      }
      if ( (*(int (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v19 + 72LL))(v19, v27) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v20 + 32LL))(v20, v27) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 40LL))(v20, 7LL) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 120LL))(a2, 4LL) >= 0 )
            {
LABEL_30:
              v5 = 0;
              sub_180008184(&v19);
              goto LABEL_31;
            }
            sub_1803E327C(a1);
            v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 120LL))(a2, 4LL);
            v17 = 494;
          }
          else
          {
            sub_1803E327C(a1);
            v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 40LL))(v20, 7LL);
            v17 = 491;
          }
        }
        else
        {
          sub_1803E327C(a1);
          v16 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v20 + 32LL))(v20, v27);
          v17 = 487;
        }
      }
      else
      {
        sub_1803E327C(a1);
        v16 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v19 + 72LL))(v19, v27);
        v17 = 484;
      }
    }
    else
    {
      sub_1803E327C(a1);
      v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 48LL))(v19, &v21);
      v17 = 479;
    }
    sub_1801E60AC((int)retaddr, v17, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v16);
    goto LABEL_30;
  }
  sub_1800E45D0((int)retaddr, 433, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v4);
LABEL_32:
  sub_180008184(&v22);
  return v5;
}

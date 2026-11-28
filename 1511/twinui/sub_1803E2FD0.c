/*
 * XREFs of sub_1803E2FD0 @ 0x1803E2FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D3CB4 @ 0x1800D3CB4 (sub_1800D3CB4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E0D10 @ 0x1803E0D10 (sub_1803E0D10.c)
 *     sub_1803E106C @ 0x1803E106C (sub_1803E106C.c)
 *     sub_1803E327C @ 0x1803E327C (sub_1803E327C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803E2FD0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // eax
  int v8; // edx
  int v9; // eax
  int v10; // edx
  __int64 v12; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v14[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v15[40]; // [rsp+48h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1B0h] [rbp+A8h]

  v14[1] = -2LL;
  sub_1803E0D10(v15, a2);
  v13 = 0LL;
  sub_1800CA7D0(&v13);
  v4 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &unk_1805F3248,
         &unk_1805F32E0,
         &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 56LL))(v13, *(_QWORD *)(a1 + 104));
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 97;
      goto LABEL_5;
    }
    v14[0] = 0LL;
    v7 = sub_1800D3CB4((_QWORD *)(a1 + 112), v14);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 101;
LABEL_10:
      sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v7);
LABEL_18:
      sub_1800CA7D0(v14);
      goto LABEL_19;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14[0] + 32LL))(v14[0], *(unsigned int *)(a1 + 120));
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 103;
      goto LABEL_10;
    }
    *(_DWORD *)(a1 + 120) = 0;
    v12 = 0LL;
    sub_180008184(&v12);
    v9 = (*(__int64 (__fastcall **)(__int64, const GUID *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805F2A90,
           &unk_1805F2A80,
           &v12);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, *(unsigned int *)(a1 + 124));
      v5 = v9;
      if ( v9 >= 0 )
      {
        *(_DWORD *)(a1 + 124) = 0;
        sub_1803E327C(a1 - 32);
        sub_1800A3830((__int64)v15, 0);
        v5 = 0;
        goto LABEL_17;
      }
      v10 = 110;
    }
    else
    {
      v10 = 109;
    }
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v9);
LABEL_17:
    sub_180008184(&v12);
    goto LABEL_18;
  }
  v6 = 94;
LABEL_5:
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v4);
LABEL_19:
  sub_1800CA7D0(&v13);
  sub_1803E106C(v15);
  return v5;
}

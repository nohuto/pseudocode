/*
 * XREFs of sub_1800DDF08 @ 0x1800DDF08
 * Callers:
 *     sub_1800DD7F8 @ 0x1800DD7F8 (sub_1800DD7F8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180010A30 @ 0x180010A30 (sub_180010A30.c)
 *     sub_180010E44 @ 0x180010E44 (sub_180010E44.c)
 *     sub_1800236F0 @ 0x1800236F0 (sub_1800236F0.c)
 *     sub_180049C90 @ 0x180049C90 (sub_180049C90.c)
 *     sub_1800DCC50 @ 0x1800DCC50 (sub_1800DCC50.c)
 *     sub_1800DD07C @ 0x1800DD07C (sub_1800DD07C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800DDF08(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  BOOL v6; // r12d
  int v7; // eax
  int v8; // edi
  int v9; // r13d
  __int64 v10; // rdi
  int v11; // eax
  HMONITOR v12; // rbx
  volatile signed __int32 *v13; // rdi
  int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  volatile signed __int32 *v17; // rsi
  volatile signed __int32 *v18; // rbx
  __int64 (__fastcall *v19)(volatile signed __int32 *); // rsi
  volatile signed __int32 *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rdx
  volatile signed __int32 *v25; // [rsp+38h] [rbp-89h] BYREF
  __int64 v26; // [rsp+40h] [rbp-81h] BYREF
  volatile signed __int32 *v27; // [rsp+48h] [rbp-79h] BYREF
  volatile signed __int32 *v28; // [rsp+50h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-69h] BYREF
  __int64 v30; // [rsp+60h] [rbp-61h]
  __int64 v31; // [rsp+68h] [rbp-59h]
  __int64 *v32; // [rsp+70h] [rbp-51h]
  __int64 v33; // [rsp+78h] [rbp-49h]
  RECT rc; // [rsp+88h] [rbp-39h] BYREF
  tagMONITORINFO mi; // [rsp+98h] [rbp-29h] BYREF
  tagRECT v36; // [rsp+C8h] [rbp+7h] BYREF
  void *retaddr; // [rsp+120h] [rbp+5Fh]

  v33 = -2LL;
  v32 = a4;
  v6 = 0;
  *a4 = 0LL;
  pv = 0LL;
  v30 = -1LL;
  v31 = -1LL;
  v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 112LL))(a2, &pv);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 936LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v7);
    goto LABEL_29;
  }
  v27 = 0LL;
  v28 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, LPVOID, volatile signed __int32 **))(**(_QWORD **)(a1 + 152) + 24LL))(
         *(_QWORD *)(a1 + 152),
         pv,
         &v28) >= 0 )
  {
    v21 = v28;
    v25 = v28;
    sub_180007414(&v25);
    v25 = v27;
    v27 = v21;
    sub_1801368F0(&v25);
    v9 = 0;
LABEL_22:
    v16 = sub_1800DD07C(a1, v9, v27, v32);
    v8 = v16;
    if ( v16 < 0 )
      sub_1800E45D0(retaddr, 994LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v16);
    else
      v8 = 0;
    goto LABEL_24;
  }
  v25 = 0LL;
  v9 = 1;
  if ( (**(int (__fastcall ***)(__int64, void *, volatile signed __int32 **))a2)(a2, &unk_1805F0D30, &v25) >= 0 )
  {
    v26 = 0LL;
    if ( (*(int (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v25 + 24LL))(v25, &v26) >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 328LL))(v26, 0LL) != 0;
    v10 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  v11 = sub_180010E44(a1, v6, 0LL, &v26);
  v8 = v11;
  if ( v11 < 0 )
  {
    v22 = 714LL;
  }
  else
  {
    v11 = sub_180010A30(a1, 0LL, 0LL, v26, &rc);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v8 = 0;
      goto LABEL_11;
    }
    v22 = 725LL;
  }
  sub_1800E45D0(retaddr, v22, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v11);
LABEL_11:
  if ( v8 < 0 )
  {
    v23 = (unsigned int)v8;
    v24 = 969LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 240) )
    {
      v14 = sub_180049C90((__int64 *)&v27, (__int128 *)&rc.left);
      v8 = v14;
      if ( v14 >= 0 )
      {
LABEL_20:
        v15 = (__int64)v25;
        if ( v25 )
        {
          v25 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        goto LABEL_22;
      }
      v24 = 973LL;
    }
    else
    {
      v36 = rc;
      v12 = MonitorFromRect(&rc, 0);
      if ( v12 )
      {
        memset(&mi, 0, sizeof(mi));
        mi.cbSize = 40;
        if ( GetMonitorInfoW(v12, &mi) )
        {
          if ( mi.rcMonitor.left != mi.rcWork.left || mi.rcMonitor.top != mi.rcWork.top )
            OffsetRect(&v36, mi.rcMonitor.left - mi.rcWork.left, mi.rcMonitor.top - mi.rcWork.top);
        }
      }
      LODWORD(v26) = 3;
      v13 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v14 = sub_1800236F0((__int64 *)&v27, (int *)&v26, (__int128 *)&v36.left);
      v8 = v14;
      if ( v14 >= 0 )
        goto LABEL_20;
      v24 = 979LL;
    }
    v23 = (unsigned int)v14;
  }
  sub_1800E45D0(retaddr, v24, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v23);
  sub_180008184((__int64 *)&v25);
LABEL_24:
  v17 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v18 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    v19 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL);
    if ( v19 == sub_1800DCC50 )
      sub_1800DCC50(v18);
    else
      v19(v18);
  }
LABEL_29:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v30 = 0LL;
  v31 = 0LL;
  return (unsigned int)v8;
}

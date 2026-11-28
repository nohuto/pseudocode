/*
 * XREFs of sub_1800CC510 @ 0x1800CC510
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800B3948 @ 0x1800B3948 (sub_1800B3948.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CB270 @ 0x1800CB270 (sub_1800CB270.c)
 *     sub_1800CB45C @ 0x1800CB45C (sub_1800CB45C.c)
 *     sub_1800CB920 @ 0x1800CB920 (sub_1800CB920.c)
 *     sub_1800CC410 @ 0x1800CC410 (sub_1800CC410.c)
 *     sub_1800CD984 @ 0x1800CD984 (sub_1800CD984.c)
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_1800D3CB4 @ 0x1800D3CB4 (sub_1800D3CB4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800CC510(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, __int64, _DWORD *); // rsi
  int v8; // eax
  int v9; // eax
  __int64 v10; // r13
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // r14
  HSTRING *v13; // rax
  __int64 v14; // rdi
  int v15; // eax
  void (__fastcall *v16)(__int64); // rsi
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v22; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h]
  HSTRING string_8[4]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v27[40]; // [rsp+98h] [rbp-70h] BYREF
  void *retaddr; // [rsp+220h] [rbp+118h]

  v25 = -2LL;
  sub_1800CB270((__int64)v27);
  v22 = 0LL;
  sub_180008184((__int64 *)&v22);
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, void *, RTL_SRWLOCK **))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F2A90,
         &unk_1805F2A80,
         &v22);
  v5 = v4;
  if ( v4 < 0 )
  {
    v18 = 58LL;
LABEL_26:
    v19 = (unsigned int)v4;
    goto LABEL_27;
  }
  if ( a1 == 32 )
    v6 = 0LL;
  else
    v6 = a1 + 48;
  v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, _DWORD *))*((_QWORD *)v22->Ptr + 3);
  if ( v7 == sub_1800CB920 )
    v8 = sub_1800CB920(v22, v6, (_DWORD *)(a1 + 124));
  else
    v8 = v7(v22, v6, (_DWORD *)(a1 + 124));
  v5 = v8;
  if ( v8 < 0 )
  {
    v19 = (unsigned int)v8;
    v18 = 59LL;
LABEL_27:
    sub_1800E45D0(retaddr, v18, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v19);
    goto LABEL_20;
  }
  sub_1800CA7D0((__int64 *)(a1 + 112));
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &stru_1805F6B00,
         a1 + 112);
  v5 = v4;
  if ( v4 < 0 )
  {
    v18 = 62LL;
    goto LABEL_26;
  }
  v23 = 0LL;
  v9 = sub_1800D3CB4(a1 + 112, &v23);
  v5 = v9;
  if ( v9 < 0 )
  {
    v20 = 66LL;
  }
  else
  {
    if ( a1 == 32 )
      v10 = 0LL;
    else
      v10 = a1 + 56;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v23 + 24LL))(v23, v10, a1 + 120);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v21 = 0LL;
      sub_1800CA7D0((__int64 *)&v21);
      v11 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)a2 + 24LL))(
              a2,
              &unk_1805F3248,
              &unk_1805F32E0,
              &v21);
      v5 = v11;
      if ( v11 < 0 )
      {
        sub_1800E45D0(retaddr, 72LL, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", (unsigned int)v11);
      }
      else
      {
        *(_QWORD *)&v24 = sub_1803E4410;
        DWORD2(v24) = 0;
        *(_OWORD *)string_8 = v24;
        sub_1800CD984(&v24, a1 - 32, string_8);
        v12 = v21;
        v13 = sub_1800B3948(string_8, L"Windows.Internal.ShellExperience.AnnotationWindow");
        v14 = v24;
        v15 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD, _QWORD, HSTRING, __int64))(*v12)[6])(
                v12,
                v24,
                0LL,
                *v13,
                a1 + 104);
        v5 = v15;
        if ( v15 < 0 )
        {
          sub_1800E45D0(retaddr, 79LL, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", (unsigned int)v15);
        }
        else
        {
          sub_1800CC410(a1 - 32, v21);
          sub_1800A3830((__int64)v27, 0);
          v5 = 0;
        }
        if ( v14 )
        {
          *(_QWORD *)&v24 = 0LL;
          v16 = *(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL);
          if ( (char *)v16 == (char *)sub_1800CE370 )
            sub_1800CE370(v14);
          else
            v16(v14);
        }
      }
      sub_1800CA7D0((__int64 *)&v21);
      goto LABEL_19;
    }
    v20 = 68LL;
  }
  sub_1800E45D0(retaddr, v20, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", (unsigned int)v9);
LABEL_19:
  sub_1800CA7D0(&v23);
LABEL_20:
  sub_180008184((__int64 *)&v22);
  sub_1800CB45C(v27);
  return v5;
}

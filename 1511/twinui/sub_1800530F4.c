/*
 * XREFs of sub_1800530F4 @ 0x1800530F4
 * Callers:
 *     sub_180053460 @ 0x180053460 (sub_180053460.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180041878 @ 0x180041878 (sub_180041878.c)
 *     sub_180041904 @ 0x180041904 (sub_180041904.c)
 *     sub_18004A95C @ 0x18004A95C (sub_18004A95C.c)
 *     sub_180052F0C @ 0x180052F0C (sub_180052F0C.c)
 *     sub_180053DB0 @ 0x180053DB0 (sub_180053DB0.c)
 *     sub_180053DE4 @ 0x180053DE4 (sub_180053DE4.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800A9CC0 @ 0x1800A9CC0 (sub_1800A9CC0.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180119998 @ 0x180119998 (sub_180119998.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_1800530F4(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rax
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rsi
  PCWSTR StringRawBuffer; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  HSTRING string; // [rsp+20h] [rbp-A9h] BYREF
  __int64 v25; // [rsp+28h] [rbp-A1h] BYREF
  __int64 v26; // [rsp+30h] [rbp-99h] BYREF
  __int64 v27; // [rsp+38h] [rbp-91h] BYREF
  __int64 v28; // [rsp+40h] [rbp-89h] BYREF
  __int64 v29; // [rsp+48h] [rbp-81h] BYREF
  __int64 v30; // [rsp+50h] [rbp-79h] BYREF
  int v31; // [rsp+58h] [rbp-71h] BYREF
  __int128 v32; // [rsp+60h] [rbp-69h] BYREF
  PSRWLOCK SRWLock; // [rsp+70h] [rbp-59h] BYREF
  __int64 v34; // [rsp+78h] [rbp-51h] BYREF
  char v35; // [rsp+80h] [rbp-49h]
  __int64 v36; // [rsp+88h] [rbp-41h] BYREF
  __int64 v37; // [rsp+90h] [rbp-39h] BYREF
  __int64 v38; // [rsp+98h] [rbp-31h]
  _BYTE v39[8]; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-21h]
  _QWORD v41[2]; // [rsp+B0h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v43; // [rsp+D8h] [rbp+Fh]
  void *retaddr; // [rsp+128h] [rbp+5Fh]

  v40 = -2LL;
  v36 = a2;
  v28 = a2;
  sub_1800CEB98(&v34, &v28);
  v27 = 0LL;
  sub_1800CA7D0(&v27);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 56LL))(a3, &v27);
  v7 = v6;
  if ( v6 >= 0 )
  {
    sub_1800A978C(&v28, v27);
    v8 = sub_1800AD470(&hstringHeader);
    v10 = sub_1800A9CC0(&v28, *(_QWORD *)(v8 + 24), v9, &v31);
    v7 = v10;
    v43 = 0LL;
    if ( v10 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        511LL,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (unsigned int)v10);
      goto LABEL_21;
    }
    v30 = 0LL;
    sub_1800E1820(a1 + 128, &SRWLock);
    sub_180052F0C(a1, &v37, v31);
    v11 = v37;
    if ( v37 )
    {
      sub_1800CF278(v37 + 40, a2);
      sub_180053DB0(&v30, v11 + 8);
      *(_QWORD *)&v32 = sub_180052C40;
      DWORD2(v32) = 0;
      *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v32;
      sub_18004A95C(&v32, a1);
      v26 = 0LL;
      sub_180008184(&v26);
      v12 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_1805EF1A8, &v26);
      v7 = v12;
      if ( v12 < 0 )
      {
        v21 = 535LL;
      }
      else
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v26 + 64LL))(v26, v32, v11 + 48);
        v7 = v12;
        if ( v12 >= 0 )
        {
          sub_180008184(&v26);
          sub_180119998(&v32);
          if ( v38 )
            sub_18011F294(v38, v13);
          if ( SRWLock )
            ReleaseSRWLockExclusive(SRWLock);
          v29 = 0LL;
          v14 = sub_180041878(&v29, &v36);
          v7 = v14;
          if ( v14 < 0 )
          {
            sub_1800E45D0(
              retaddr,
              544LL,
              "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              (unsigned int)v14);
            goto LABEL_19;
          }
          v25 = 0LL;
          v15 = sub_180053DE4(&v30, &v25);
          v7 = v15;
          if ( v15 < 0 )
          {
            v22 = 546LL;
          }
          else
          {
            v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 72LL))(v25, v29);
            v7 = v15;
            if ( v15 >= 0 )
            {
              WindowsDeleteString(0LL);
              string = 0LL;
              v16 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 56LL))(a2, &string);
              v7 = v16;
              if ( v16 < 0 )
              {
                v23 = 553LL;
              }
              else
              {
                v41[0] = 0LL;
                v41[1] = 0LL;
                v17 = v25;
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                v16 = (*(__int64 (__fastcall **)(__int64, PCWSTR, _QWORD *))(*(_QWORD *)v17 + 24LL))(
                        v17,
                        StringRawBuffer,
                        v41);
                v7 = v16;
                if ( v16 < 0 )
                {
                  v23 = 555LL;
                }
                else
                {
                  v16 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, _BYTE *))(*(_QWORD *)v25 + 32LL))(
                          v25,
                          &pszDefault,
                          0LL,
                          v39);
                  v7 = v16;
                  if ( v16 >= 0 )
                  {
                    v35 = 0;
                    v7 = 0;
LABEL_17:
                    WindowsDeleteString(string);
                    string = 0LL;
LABEL_18:
                    sub_1800CA7D0(&v25);
LABEL_19:
                    sub_180041904(&v29);
LABEL_20:
                    sub_1800D9E60(&v30);
LABEL_21:
                    sub_18010C694(&v28);
                    goto LABEL_22;
                  }
                  v23 = 563LL;
                }
              }
              sub_1800E45D0(
                retaddr,
                v23,
                "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                (unsigned int)v16);
              goto LABEL_17;
            }
            v22 = 547LL;
          }
          sub_1800E45D0(
            retaddr,
            v22,
            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (unsigned int)v15);
          goto LABEL_18;
        }
        v21 = 536LL;
      }
      sub_1800E45D0(
        retaddr,
        v21,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (unsigned int)v12);
      sub_180008184(&v26);
      sub_180119998(&v32);
    }
    else
    {
      v7 = -2147023728;
      sub_1800E45D0(
        retaddr,
        518LL,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        2147943568LL);
    }
    if ( v38 )
      sub_18011F294(v38, v20);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    goto LABEL_20;
  }
  sub_1800E45D0(
    retaddr,
    508LL,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (unsigned int)v6);
LABEL_22:
  sub_1800CA7D0(&v27);
  if ( v35 )
  {
    v35 = 0;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v34 + 120LL))(v34, 0LL);
  }
  return v7;
}

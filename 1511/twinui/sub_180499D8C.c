/*
 * XREFs of sub_180499D8C @ 0x180499D8C
 * Callers:
 *     sub_1804999F0 @ 0x1804999F0 (sub_1804999F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B38D8 @ 0x1800B38D8 (sub_1800B38D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145BF4 @ 0x180145BF4 (sub_180145BF4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180207A58 @ 0x180207A58 (sub_180207A58.c)
 *     sub_18022CF0C @ 0x18022CF0C (sub_18022CF0C.c)
 *     sub_180499BE0 @ 0x180499BE0 (sub_180499BE0.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall sub_180499D8C(const WCHAR *a1, const WCHAR *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rsi
  HSTRING_HEADER *v6; // rbx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rbx
  int ActivationFactory; // eax
  int v13; // edx
  unsigned int v14; // r14d
  __int64 v15; // rdi
  int v16; // eax
  __int64 *v17; // rax
  int v18; // eax
  const WCHAR *v19; // rdi
  int v20; // eax
  unsigned int v21; // esi
  __int64 v22; // rdi
  int v23; // eax
  __int64 v24; // rdi
  int v25; // eax
  __int64 v26; // rdi
  int v27; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v29; // rdi
  int v30; // eax
  PCWSTR v31; // rax
  int v32; // edx
  int v33; // edx
  int v34; // edx
  HSTRING string; // [rsp+38h] [rbp-69h] BYREF
  HSTRING v37; // [rsp+40h] [rbp-61h] BYREF
  __int64 v38; // [rsp+48h] [rbp-59h] BYREF
  __int64 v39; // [rsp+50h] [rbp-51h] BYREF
  const WCHAR *v40; // [rsp+58h] [rbp-49h] BYREF
  __int64 v41; // [rsp+60h] [rbp-41h] BYREF
  __int64 v42; // [rsp+68h] [rbp-39h] BYREF
  int v43; // [rsp+70h] [rbp-31h] BYREF
  unsigned int v44; // [rsp+74h] [rbp-2Dh] BYREF
  unsigned int v45; // [rsp+78h] [rbp-29h] BYREF
  __int64 v46; // [rsp+80h] [rbp-21h] BYREF
  __int64 v47; // [rsp+88h] [rbp-19h] BYREF
  __int64 v48; // [rsp+90h] [rbp-11h] BYREF
  __int64 v49; // [rsp+98h] [rbp-9h] BYREF
  __int64 v50[2]; // [rsp+A0h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v52; // [rsp+C8h] [rbp+27h]
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+5Fh]

  v50[1] = -2LL;
  v40 = a1;
  v49 = 0LL;
  v52 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.StateRepository.PackageFamily", 0x2Fu, 0x2Eu);
  v3 = sub_180207A58(v52, &v49);
  v4 = v3;
  v52 = 0LL;
  if ( v3 >= 0 )
  {
    v48 = 0LL;
    v5 = v49;
    v6 = sub_1800AD470(&hstringHeader, &v40);
    sub_180008184(&v48);
    v7 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v5 + 128LL))(
           v5,
           v6[1].Reserved.Reserved1,
           &v48);
    v4 = v7;
    v52 = 0LL;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 39, (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp", v7);
LABEL_57:
      sub_180008184(&v48);
      goto LABEL_58;
    }
    v50[0] = 0LL;
    v52 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Internal.StateRepository.Package", 0x29u, 0x28u);
    v8 = sub_18022CF0C(v52, v50);
    v4 = v8;
    v52 = 0LL;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 44, (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp", v8);
LABEL_56:
      sub_180008184(v50);
      goto LABEL_57;
    }
    v46 = 0LL;
    v9 = v50[0];
    sub_180008184(&v46);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 192LL))(v9, v48, &v46);
    v4 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0((int)retaddr, 46, (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp", v10);
LABEL_55:
      sub_180008184(&v46);
      goto LABEL_56;
    }
    v47 = 0LL;
    v52 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Internal.StateRepository.ApplicationResourceResolver", 0x3Du, 0x3Cu);
    v11 = v52;
    sub_180008184(&v47);
    ActivationFactory = RoGetActivationFactory(v11, &unk_1806250C0, &v47);
    v4 = ActivationFactory;
    v52 = 0LL;
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v46 + 56LL))(v46, &v44);
      v4 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        v14 = 0;
        if ( v44 )
        {
          while ( 1 )
          {
            v41 = 0LL;
            v15 = v46;
            sub_180008184(&v41);
            v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, v14, &v41);
            v4 = v16;
            if ( v16 < 0 )
              break;
            v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v41 + 224LL))(v41, &v43);
            v4 = v16;
            if ( v16 < 0 )
            {
              v34 = 62;
              goto LABEL_51;
            }
            if ( v43 == 1 || v43 == 16 )
            {
              v40 = 0LL;
              v17 = (__int64 *)sub_1800B38D8((HSTRING *)&hstringHeader, L"Windows.Internal.StateRepository.Application");
              v18 = sub_180145BF4(*v17, (__int64 *)&v40);
              v4 = v18;
              if ( v18 < 0 )
              {
                sub_1800E45D0(
                  (int)retaddr,
                  67,
                  (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                  v18);
                goto LABEL_48;
              }
              v39 = 0LL;
              v19 = v40;
              sub_180008184(&v39);
              v20 = (*(__int64 (__fastcall **)(const WCHAR *, __int64, __int64 *))(*(_QWORD *)v19 + 128LL))(
                      v19,
                      v41,
                      &v39);
              v4 = v20;
              if ( v20 < 0 )
              {
                v33 = 69;
                goto LABEL_45;
              }
              v20 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v39 + 56LL))(v39, &v45);
              v4 = v20;
              if ( v20 < 0 )
              {
                v33 = 71;
LABEL_45:
                sub_1800E45D0(
                  (int)retaddr,
                  v33,
                  (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                  v20);
                goto LABEL_46;
              }
              v21 = 0;
              if ( v45 )
              {
                while ( 1 )
                {
                  v38 = 0LL;
                  v22 = v39;
                  sub_180008184(&v38);
                  v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 48LL))(v22, v21, &v38);
                  v4 = v23;
                  if ( v23 < 0 )
                    break;
                  v42 = 0LL;
                  v24 = v47;
                  sub_180008184(&v42);
                  v25 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v24 + 48LL))(v24, v38, &v42);
                  v4 = v25;
                  if ( v25 < 0 )
                  {
                    sub_1800E45D0(
                      (int)retaddr,
                      79,
                      (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                      v25);
                    goto LABEL_40;
                  }
                  string = 0LL;
                  v26 = v42;
                  WindowsDeleteString(0LL);
                  string = 0LL;
                  v27 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 48LL))(v26, &string);
                  v4 = v27;
                  if ( v27 < 0 )
                  {
                    sub_1800E45D0(
                      (int)retaddr,
                      81,
                      (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                      v27);
                    goto LABEL_38;
                  }
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  if ( CompareStringOrdinal(StringRawBuffer, -1, a2, -1, 1) == 2 )
                  {
                    v37 = 0LL;
                    v29 = v38;
                    WindowsDeleteString(0LL);
                    v37 = 0LL;
                    v30 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 160LL))(v29, &v37);
                    v4 = v30;
                    if ( v30 < 0 )
                    {
                      v32 = 88;
                    }
                    else
                    {
                      v31 = WindowsGetStringRawBuffer(v37, 0LL);
                      v30 = sub_180499BE0((__int64)v31);
                      v4 = v30;
                      if ( v30 >= 0 )
                      {
                        WindowsDeleteString(v37);
                        v37 = 0LL;
                        WindowsDeleteString(string);
                        string = 0LL;
                        sub_180008184(&v42);
                        sub_180008184(&v38);
                        sub_180008184(&v39);
                        sub_180008184((__int64 *)&v40);
                        sub_180008184(&v41);
                        v4 = 0;
                        goto LABEL_54;
                      }
                      v32 = 89;
                    }
                    sub_1800E45D0(
                      (int)retaddr,
                      v32,
                      (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                      v30);
                    WindowsDeleteString(v37);
                    v37 = 0LL;
LABEL_38:
                    WindowsDeleteString(string);
                    string = 0LL;
LABEL_40:
                    sub_180008184(&v42);
                    goto LABEL_42;
                  }
                  WindowsDeleteString(string);
                  string = 0LL;
                  sub_180008184(&v42);
                  sub_180008184(&v38);
                  if ( ++v21 >= v45 )
                    goto LABEL_28;
                }
                sub_1800E45D0(
                  (int)retaddr,
                  75,
                  (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                  v23);
LABEL_42:
                sub_180008184(&v38);
LABEL_46:
                sub_180008184(&v39);
LABEL_48:
                sub_180008184((__int64 *)&v40);
                goto LABEL_52;
              }
LABEL_28:
              sub_180008184(&v39);
              sub_180008184((__int64 *)&v40);
            }
            sub_180008184(&v41);
            if ( ++v14 >= v44 )
              goto LABEL_53;
          }
          v34 = 60;
LABEL_51:
          sub_1800E45D0((int)retaddr, v34, (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp", v16);
LABEL_52:
          sub_180008184(&v41);
        }
        else
        {
LABEL_53:
          v4 = -2147023728;
        }
        goto LABEL_54;
      }
      v13 = 56;
    }
    else
    {
      v13 = 52;
    }
    sub_1800E45D0(
      (int)retaddr,
      v13,
      (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      ActivationFactory);
LABEL_54:
    sub_180008184(&v47);
    goto LABEL_55;
  }
  sub_1800E45D0((int)retaddr, 37, (int)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp", v3);
LABEL_58:
  sub_180008184(&v49);
  return v4;
}

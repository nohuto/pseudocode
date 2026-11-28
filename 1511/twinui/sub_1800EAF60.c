/*
 * XREFs of sub_1800EAF60 @ 0x1800EAF60
 * Callers:
 *     sub_1800EBA10 @ 0x1800EBA10 (sub_1800EBA10.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145648 @ 0x180145648 (sub_180145648.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802304B0 @ 0x1802304B0 (sub_1802304B0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800EAF60(__int64 a1, DWORD a2, _QWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rdi
  _WORD *v8; // r12
  unsigned __int64 v9; // rax
  _WORD *v10; // rbx
  signed int v11; // r13d
  int v12; // ebp
  HANDLE v13; // r14
  wchar_t *v14; // rax
  wchar_t *v15; // rdx
  __int64 v16; // rcx
  _WORD *v17; // rax
  signed __int64 v18; // rdx
  __int16 v19; // ax
  __int64 result; // rax
  unsigned __int64 v21; // rax
  _WORD *v22; // rbp
  void *v23; // rcx
  signed __int32 LastError; // eax
  signed __int32 v25; // eax
  int v26; // r8d
  unsigned __int64 v27; // rax
  void *v28; // rax
  int v29; // edx
  unsigned int v30; // [rsp+30h] [rbp-888h] BYREF
  _WORD *v31; // [rsp+38h] [rbp-880h] BYREF
  DWORD dwProcessId; // [rsp+40h] [rbp-878h]
  DWORD dwSize; // [rsp+44h] [rbp-874h] BYREF
  __int64 v34; // [rsp+48h] [rbp-870h]
  WCHAR ExeName[1040]; // [rsp+50h] [rbp-868h] BYREF
  _UNKNOWN *retaddr; // [rsp+8B8h] [rbp+0h]

  v34 = -2LL;
  dwProcessId = a2;
  if ( !a3 )
  {
    sub_1800E45D0(
      (int)retaddr,
      745,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  v6 = *(_QWORD *)(a1 + 64);
  if ( !v6 )
  {
    v7 = 260LL;
    v30 = 260;
    v8 = 0LL;
    v31 = 0LL;
    v9 = 520LL;
    if ( !is_mul_ok(0x104uLL, 2uLL) )
      v9 = -1LL;
    v10 = operator new(v9, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v10 )
    {
      operator delete[](0LL);
      v8 = v10;
      v31 = v10;
      v11 = 0;
      v12 = 0;
      memset(ExeName, 0, sizeof(ExeName));
      dwSize = 1040;
      v13 = OpenProcess(0x1000u, 0, a2);
      if ( v13 )
        goto LABEL_25;
      LastError = GetLastError();
      v11 = LastError;
      if ( LastError > 0 )
        v11 = (unsigned __int16)LastError | 0x80070000;
      if ( v11 >= 0 )
      {
LABEL_25:
        if ( !QueryFullProcessImageNameW(v13, 0, ExeName, &dwSize) )
        {
          v25 = GetLastError();
          v11 = v25;
          if ( v25 > 0 )
            v11 = (unsigned __int16)v25 | 0x80070000;
        }
        if ( v11 >= 0 )
        {
          v14 = wcsrchr((const wchar_t *)ExeName, 0x5Cu);
          if ( v14 )
          {
            *v14 = 0;
            v15 = v14 + 1;
            if ( v14 == (wchar_t *)-2LL )
            {
              v12 = -2147024809;
            }
            else
            {
              v16 = 0x7FFFFFFFLL;
              v17 = v14 + 1;
              v12 = 0;
              while ( *v17 )
              {
                ++v17;
                if ( !--v16 )
                {
                  v12 = -2147024809;
                  v26 = 0;
                  goto LABEL_16;
                }
              }
              v26 = 0x7FFFFFFF - v16;
LABEL_16:
              if ( v12 >= 0 )
              {
                v12 = 0;
                v18 = (char *)v15 - (char *)v10;
                while ( v7 != -2147483386 )
                {
                  v19 = *(_WORD *)((char *)v10 + v18);
                  if ( !v19 )
                    break;
                  *v10++ = v19;
                  if ( !--v7 )
                  {
                    --v10;
                    v12 = -2147024774;
                    break;
                  }
                }
                *v10 = 0;
                LODWORD(v7) = v26 + 1;
                v30 = v26 + 1;
              }
            }
          }
          else
          {
            v11 = -2147418113;
          }
        }
        if ( v13 )
          CloseHandle(v13);
        if ( v11 >= 0 )
        {
          if ( v12 >= 0 )
          {
LABEL_27:
            v31 = 0LL;
            *a3 = v8;
LABEL_28:
            operator delete[](0LL);
            return 0LL;
          }
          v11 = v12;
        }
      }
      if ( v11 == -2147024774 )
      {
        v27 = 2LL * (unsigned int)v7;
        if ( !is_mul_ok((unsigned int)v7, 2uLL) )
          v27 = -1LL;
        v28 = operator new(v27, (const struct std::nothrow_t *)&unk_1805F6980);
        sub_180145648(&v31, v28);
        v8 = v31;
        if ( !v31 )
        {
          v29 = 773;
LABEL_58:
          v11 = -2147024882;
LABEL_59:
          sub_1800E45D0(
            (int)retaddr,
            v29,
            (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            v11);
          v23 = v8;
          goto LABEL_60;
        }
        v11 = sub_1802304B0(dwProcessId, 0LL);
      }
      if ( v11 >= 0 )
        goto LABEL_27;
      v29 = 777;
      goto LABEL_59;
    }
    v29 = 767;
    goto LABEL_58;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v6 + 24LL))(
             *(_QWORD *)(a1 + 64),
             a2,
             0LL,
             &v30);
  if ( (int)result >= 0 )
  {
    v21 = 2LL * v30;
    if ( !is_mul_ok(v30, 2uLL) )
      v21 = -1LL;
    v22 = operator new(v21, (const struct std::nothrow_t *)&unk_1805F6980);
    v31 = v22;
    if ( v22 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _WORD *, unsigned int *))(**(_QWORD **)(a1 + 64) + 24LL))(
              *(_QWORD *)(a1 + 64),
              a2,
              v22,
              &v30);
      if ( v11 >= 0 )
      {
        v31 = 0LL;
        *a3 = v22;
        goto LABEL_28;
      }
    }
    else
    {
      v11 = -2147024882;
      sub_1800E45D0(
        (int)retaddr,
        754,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024882);
    }
    v23 = v22;
LABEL_60:
    operator delete[](v23);
    return (unsigned int)v11;
  }
  return result;
}

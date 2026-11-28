/*
 * XREFs of sub_180271B20 @ 0x180271B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026887C @ 0x18026887C (sub_18026887C.c)
 *     sub_18027271C @ 0x18027271C (sub_18027271C.c)
 */

__int64 __fastcall sub_180271B20(__int64 a1, int a2, int a3, int a4, IAgileReference *a5, _QWORD *a6)
{
  int v10; // eax
  HSTRING v11; // rbx
  unsigned int v12; // r14d
  HSTRING v13; // rdi
  HSTRING v14; // rsi
  HSTRING_HEADER *v15; // rax
  __int64 v16; // r12
  __int64 v17; // r13
  __int64 Reserved1; // r15
  int v19; // eax
  HSTRING string; // [rsp+50h] [rbp-49h] BYREF
  HSTRING v22; // [rsp+58h] [rbp-41h] BYREF
  __int64 v23; // [rsp+60h] [rbp-39h]
  HSTRING v24; // [rsp+68h] [rbp-31h] BYREF
  _QWORD *v25; // [rsp+70h] [rbp-29h]
  IAgileReference *v26; // [rsp+78h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-19h] BYREF

  v26 = a5;
  v23 = a1;
  v25 = a6;
  *a6 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v22 = 0LL;
  WindowsDeleteString(0LL);
  v24 = 0LL;
  v10 = sub_18027271C(a2, a3, a4, (unsigned int)&v24, (__int64)&v22, (__int64)&string);
  v11 = v24;
  v12 = v10;
  v13 = v22;
  v14 = string;
  if ( v10 >= 0 && v24 )
  {
    string = (HSTRING)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
    v22 = *(HSTRING *)(a1 + 104);
    v15 = sub_1800AD470(&hstringHeader, (const WCHAR **)&string);
    v16 = *(_QWORD *)(a1 + 56);
    v17 = *(_QWORD *)(a1 + 96);
    Reserved1 = (__int64)v15[1].Reserved.Reserved1;
    v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 112LL))(v23);
    v12 = sub_18026887C(v19, v17, v16, Reserved1, (__int64)v14, (__int64)v13, (__int64)v11, (IUnknown *)v22, v26, v25);
  }
  WindowsDeleteString(v14);
  WindowsDeleteString(v13);
  WindowsDeleteString(v11);
  return v12;
}

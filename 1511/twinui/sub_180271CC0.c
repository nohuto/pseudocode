/*
 * XREFs of sub_180271CC0 @ 0x180271CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026887C @ 0x18026887C (sub_18026887C.c)
 *     sub_18026B408 @ 0x18026B408 (sub_18026B408.c)
 *     sub_180271540 @ 0x180271540 (sub_180271540.c)
 *     sub_180271A48 @ 0x180271A48 (sub_180271A48.c)
 *     sub_18027271C @ 0x18027271C (sub_18027271C.c)
 */

__int64 __fastcall sub_180271CC0(__int64 a1, int a2, int a3, int a4, IAgileReference *a5, _QWORD *a6)
{
  int v10; // eax
  HSTRING v11; // rbx
  int v12; // r14d
  HSTRING v13; // rdi
  HSTRING v14; // rsi
  PCWSTR StringRawBuffer; // rax
  HSTRING_HEADER *v16; // rax
  __int64 v17; // r12
  HSTRING v18; // r13
  __int64 Reserved1; // r15
  int v20; // eax
  HSTRING string; // [rsp+50h] [rbp-49h] BYREF
  HSTRING v23; // [rsp+58h] [rbp-41h] BYREF
  HSTRING v24; // [rsp+60h] [rbp-39h] BYREF
  __int64 v25; // [rsp+68h] [rbp-31h]
  IAgileReference *v26; // [rsp+70h] [rbp-29h]
  _QWORD *v27; // [rsp+78h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-19h] BYREF
  __int64 v29; // [rsp+98h] [rbp-1h]

  v26 = a5;
  v25 = a1;
  v27 = a6;
  *a6 = 0LL;
  WindowsDeleteString(0LL);
  v24 = 0LL;
  WindowsDeleteString(0LL);
  v23 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v10 = sub_18027271C(a2, a3, a4, (unsigned int)&string, (__int64)&v23, (__int64)&v24);
  v11 = string;
  v12 = v10;
  v13 = v23;
  v14 = v24;
  if ( v10 >= 0 && string )
  {
    string = 0LL;
    v29 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.ApplicationModel.Contacts.Contact", 0x2Au, 0x29u);
    v12 = sub_18026B408(v29, (__int64 *)&string);
    if ( v12 >= 0 )
    {
      v12 = sub_180271540(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 96), string);
      if ( v12 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(v11, 0LL);
        v12 = sub_180271A48(*(_QWORD *)(a1 + 96), (__int64)string, (__int64)StringRawBuffer);
        if ( v12 >= 0 )
        {
          v24 = (HSTRING)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
          v23 = *(HSTRING *)(a1 + 104);
          v16 = sub_1800AD470(&hstringHeader, (const WCHAR **)&v24);
          v17 = *(_QWORD *)(a1 + 56);
          v18 = string;
          Reserved1 = (__int64)v16[1].Reserved.Reserved1;
          v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 112LL))(v25);
          v12 = sub_18026887C(
                  v20,
                  (__int64)v18,
                  v17,
                  Reserved1,
                  (__int64)v14,
                  (__int64)v13,
                  (__int64)v11,
                  (IUnknown *)v23,
                  v26,
                  v27);
        }
      }
    }
    sub_180008184((__int64 *)&string);
  }
  WindowsDeleteString(v14);
  WindowsDeleteString(v13);
  WindowsDeleteString(v11);
  return (unsigned int)v12;
}

/*
 * XREFs of sub_1801ED9C0 @ 0x1801ED9C0
 * Callers:
 *     sub_1801ED8B4 @ 0x1801ED8B4 (sub_1801ED8B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E9D7C @ 0x1801E9D7C (sub_1801E9D7C.c)
 *     sub_1801EC17C @ 0x1801EC17C (sub_1801EC17C.c)
 *     sub_18056113C @ 0x18056113C (sub_18056113C.c)
 */

__int64 __fastcall sub_1801ED9C0(
        WCHAR *lpString1,
        __int64 (__fastcall ***a2)(_QWORD, __int128 *, IUnknown **),
        _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rsi
  HSTRING_HEADER *v8; // rax
  __int64 v9; // rdi
  void *v10; // rsi
  PCWSTR StringRawBuffer; // rax
  IUnknown *v12; // rbx
  PCWSTR v13; // rax
  HSTRING string; // [rsp+30h] [rbp-39h] BYREF
  __int64 v16; // [rsp+38h] [rbp-31h] BYREF
  void *ppv; // [rsp+40h] [rbp-29h] BYREF
  HSTRING v18; // [rsp+48h] [rbp-21h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-19h] BYREF
  __int64 v20; // [rsp+58h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-9h] BYREF
  __int64 v22; // [rsp+78h] [rbp+Fh]

  string = (HSTRING)lpString1;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v6 = SHCreateAssociationRegistration(&stru_1806A7570, &ppv);
  if ( v6 >= 0 )
  {
    v20 = 0LL;
    v22 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v6 = sub_1801EC17C(v22, &v20);
    if ( v6 >= 0 )
    {
      v7 = v20;
      v16 = 0LL;
      sub_180008184(&v16);
      v8 = sub_1800AD470(&hstringHeader, (const WCHAR **)&string);
      v6 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v7 + 48LL))(
             v7,
             v8[1].Reserved.Reserved1,
             &v16);
      if ( v6 >= 0 )
      {
        v9 = v16;
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 136LL))(v9, &string);
        if ( v6 >= 0 )
        {
          v10 = ppv;
          memset(&hstringHeader, 0, sizeof(hstringHeader));
          sub_1800C57DC((__int64)&hstringHeader);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v6 = (*(__int64 (__fastcall **)(void *, PCWSTR, __int64, __int64, HSTRING_HEADER *))(*(_QWORD *)v10 + 72LL))(
                 v10,
                 StringRawBuffer,
                 1LL,
                 1LL,
                 &hstringHeader);
          if ( v6 >= 0 )
          {
            v18 = 0LL;
            WindowsDeleteString(0LL);
            v18 = 0LL;
            v6 = sub_18056113C(hstringHeader.Reserved.Reserved1, &v18);
            if ( v6 >= 0 )
            {
              punk = 0LL;
              sub_180008184((__int64 *)&punk);
              v6 = (**a2)(a2, &xmmword_1806A7550, &punk);
              if ( v6 >= 0 )
              {
                v12 = punk;
                v13 = WindowsGetStringRawBuffer(v18, 0LL);
                v6 = sub_1801E9D7C(v12, lpString1, (__int64)v13, a3);
              }
              sub_180008184((__int64 *)&punk);
            }
            WindowsDeleteString(v18);
          }
          sub_1800C57DC((__int64)&hstringHeader);
        }
        WindowsDeleteString(string);
      }
      sub_180008184(&v16);
    }
    sub_180008184(&v20);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v6;
}

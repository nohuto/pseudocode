/*
 * XREFs of sub_18026E288 @ 0x18026E288
 * Callers:
 *     sub_18026C328 @ 0x18026C328 (sub_18026C328.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180263B90 @ 0x180263B90 (sub_180263B90.c)
 *     sub_180264038 @ 0x180264038 (sub_180264038.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_18026887C @ 0x18026887C (sub_18026887C.c)
 */

__int64 __fastcall sub_18026E288(IAgileReference **a1, __int64 *a2)
{
  __int64 v4; // rax
  int v5; // edi
  unsigned __int64 v6; // rsi
  unsigned int v7; // ebx
  PCWSTR StringRawBuffer; // rax
  int v9; // eax
  IAgileReference *v10; // rdi
  __int64 v11; // r12
  PVOID v12; // r15
  __int64 v13; // rsi
  __int64 v14; // r14
  int v15; // eax
  HSTRING v17; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  int v20; // [rsp+68h] [rbp-98h] BYREF
  PCWSTR sourceString[3]; // [rsp+70h] [rbp-90h] BYREF
  IAgileReference_vtbl *v22; // [rsp+88h] [rbp-78h]
  const WCHAR *v23; // [rsp+90h] [rbp-70h] BYREF
  HSTRING v24; // [rsp+98h] [rbp-68h]
  PVOID Reserved1; // [rsp+A0h] [rbp-60h]
  HSTRING_HEADER v26; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER v29; // [rsp+E8h] [rbp-18h] BYREF

  v17 = 0LL;
  WindowsDeleteString(0LL);
  v4 = *a2;
  v17 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 48))(a2, &v17);
  if ( v5 >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = sub_180264038(v17, &string);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 64))(a2, &v20);
      if ( v5 >= 0 )
      {
        v6 = -1LL;
        v7 = -1;
        if ( v20 )
        {
          if ( v20 == 1 )
          {
            v7 = 11303;
          }
          else if ( v20 == 2 )
          {
            v7 = 11302;
          }
        }
        else
        {
          v7 = 11301;
        }
        memset(sourceString, 0, sizeof(sourceString));
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( v7 == -1 )
          v9 = sub_180264E88((void **)sourceString, (__int64)StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
        else
          v9 = sub_180263B90((WCHAR **)sourceString, (HMODULE)&_ImageBase, v7, StringRawBuffer);
        v5 = v9;
        if ( v9 >= 0 )
        {
          v10 = *a1;
          v19 = 0LL;
          v23 = (const WCHAR *)((__int64 (__fastcall *)(IAgileReference *))v10->__vftable[3].Resolve)(v10);
          sub_180008184(&v19);
          v22 = (*a1)[13].__vftable;
          Reserved1 = sub_1800AD470(&hstringHeader, (const WCHAR **)&off_1806B0DC0)[1].Reserved.Reserved1;
          v24 = v17;
          v27 = 0LL;
          do
            ++v6;
          while ( sourceString[0][v6] );
          if ( v6 > 0xFFFFFFFF )
          {
            RaiseException(0x80070216, 1u, 0, 0LL);
            __debugbreak();
          }
          sub_1800AD4D8(&v26, sourceString[0], v6 + 1, v6);
          v11 = v27;
          v12 = sub_1800AD470(&v29, &v23)[1].Reserved.Reserved1;
          v13 = (__int64)(*a1)[7].__vftable;
          v14 = (__int64)(*a1)[12].__vftable;
          v15 = ((__int64 (__fastcall *)(IAgileReference *))(*a1)->__vftable[3].Release)(*a1);
          v5 = sub_18026887C(
                 v15,
                 v14,
                 v13,
                 (__int64)v12,
                 v11,
                 (__int64)v24,
                 (__int64)Reserved1,
                 (IUnknown *)v22,
                 a1[1],
                 &v19);
          if ( v5 >= 0 && v19 )
            v5 = (*((__int64 (__fastcall **)(IAgileReference_vtbl *, __int64))(*a1)[10].QueryInterface + 13))(
                   (*a1)[10].__vftable,
                   v19);
          sub_180008184(&v19);
        }
        sub_180049F70((__int64)sourceString);
      }
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v17);
  return (unsigned int)v5;
}

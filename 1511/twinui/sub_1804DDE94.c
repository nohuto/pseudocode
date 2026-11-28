/*
 * XREFs of sub_1804DDE94 @ 0x1804DDE94
 * Callers:
 *     sub_1804DD420 @ 0x1804DD420 (sub_1804DD420.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113D68 @ 0x180113D68 (sub_180113D68.c)
 *     sub_180113DA4 @ 0x180113DA4 (sub_180113DA4.c)
 *     sub_180113E64 @ 0x180113E64 (sub_180113E64.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1804DDE94(_QWORD *a1)
{
  __int64 v1; // rdi
  int v3; // eax
  int v4; // edi
  int v5; // edx
  int v6; // eax
  int v7; // edx
  LPCWCH *v8; // rdi
  LPCWCH *v9; // rbx
  const WCHAR *v10; // rdx
  HSTRING v11; // rbx
  int v12; // eax
  int v13; // r9d
  int v14; // edx
  int v15; // eax
  const WCHAR *StringRawBuffer; // rax
  int v17; // r9d
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-39h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]
  char v21; // [rsp+D0h] [rbp+67h] BYREF
  HSTRING v22; // [rsp+D8h] [rbp+6Fh] BYREF
  HSTRING string; // [rsp+E0h] [rbp+77h] BYREF
  HSTRING v24; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = a1[26];
  v22 = 0LL;
  v21 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 104LL))(v1, &v21);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 372;
LABEL_5:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp", v3);
    goto LABEL_39;
  }
  v3 = sub_180113D68((__int64)&v22, (const WCHAR *)L"ms-windows-store://Assoc/?referrer=sharepicker&", 0x2Fu);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 373;
    goto LABEL_5;
  }
  string = 0LL;
  if ( v21 )
  {
    v6 = sub_180113D68((__int64)&string, (const WCHAR *)L"tags=shareTargetDataFormat-Uri", 0x1Eu);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 378;
LABEL_11:
      sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp", v6);
LABEL_12:
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_39;
    }
    v6 = sub_180113DA4(&v22, &string, (__int64)&v22);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 379;
      goto LABEL_11;
    }
  }
  else
  {
    v6 = sub_180113D68((__int64)&string, (const WCHAR *)L"tags=shareTargetFileType-", 0x19u);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 384;
      goto LABEL_11;
    }
    v8 = (LPCWCH *)a1[58];
    v9 = &v8[a1[59]];
    if ( v8 != v9 )
    {
      while ( CompareStringOrdinal(*v8, -1, &word_1806232CC, -1, 0) == 2 )
      {
        if ( ++v8 == v9 )
          goto LABEL_34;
      }
      v10 = *v8;
      v11 = 0LL;
      v24 = 0LL;
      if ( v10 )
      {
        v12 = sub_180113E64(&v24, v10);
        v11 = v24;
        v4 = v12;
      }
      else
      {
        v4 = -2147467261;
      }
      if ( v4 >= 0 )
      {
        v15 = sub_180113DA4(&v22, &string, (__int64)&v22);
        v4 = v15;
        if ( v15 >= 0 )
        {
          v15 = sub_180113DA4(&v22, &v24, (__int64)&v22);
          v4 = v15;
          if ( v15 >= 0 )
          {
            if ( v11 )
              WindowsDeleteString(v11);
            goto LABEL_34;
          }
          v14 = 393;
        }
        else
        {
          v14 = 392;
        }
        v13 = v15;
      }
      else
      {
        v13 = v4;
        v14 = 391;
      }
      sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp", v13);
      if ( v11 )
        WindowsDeleteString(v11);
      goto LABEL_12;
    }
  }
LABEL_34:
  if ( string )
    WindowsDeleteString(string);
  pExecInfo.cbSize = 112;
  memset(&pExecInfo.fMask, 0, 0x6CuLL);
  StringRawBuffer = WindowsGetStringRawBuffer(v22, 0LL);
  pExecInfo.nShow = 1;
  pExecInfo.lpFile = StringRawBuffer;
  if ( ShellExecuteExW(&pExecInfo) )
    v4 = 0;
  else
    v4 = sub_180047FCC((int)retaddr, 404, (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp", v17);
LABEL_39:
  if ( v22 )
    WindowsDeleteString(v22);
  return (unsigned int)v4;
}

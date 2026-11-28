/*
 * XREFs of sub_1800C48AC @ 0x1800C48AC
 * Callers:
 *     sub_1800C5340 @ 0x1800C5340 (sub_1800C5340.c)
 * Callees:
 *     sub_1800C3EA0 @ 0x1800C3EA0 (sub_1800C3EA0.c)
 *     sub_1800C4CA4 @ 0x1800C4CA4 (sub_1800C4CA4.c)
 *     sub_1800C60FC @ 0x1800C60FC (sub_1800C60FC.c)
 *     sub_1800C6260 @ 0x1800C6260 (sub_1800C6260.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800EB9B0 @ 0x1800EB9B0 (sub_1800EB9B0.c)
 *     sub_180113BD4 @ 0x180113BD4 (sub_180113BD4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022DA04 @ 0x18022DA04 (sub_18022DA04.c)
 */

// Hidden C++ exception states: #wind=3
int __fastcall sub_1800C48AC(__int64 a1, unsigned int a2, _BYTE *a3)
{
  char v3; // r12
  unsigned int v4; // r13d
  unsigned int v5; // r15d
  wchar_t **v6; // rdi
  __int64 v7; // rsi
  char v8; // bl
  int v9; // r14d
  int v10; // eax
  PCWSTR v11; // rax
  HSTRING v12; // rbx
  PCWSTR v13; // rax
  BOOL IsStringEmpty; // eax
  PCWSTR v15; // r12
  signed __int64 v16; // r12
  int v17; // edx
  int v18; // ecx
  const WCHAR *StringRawBuffer; // rax
  __int64 (__fastcall *v20)(__int64, unsigned int *); // rbx
  __int64 (__fastcall *v21)(__int64); // rbx
  __int64 v22; // rcx
  KNOWNFOLDERID *v23; // rcx
  const WCHAR *v24; // rax
  const WCHAR *v25; // rax
  HSTRING v26; // rbx
  const WCHAR *v27; // rdi
  const WCHAR *v28; // rax
  BOOL v29; // eax
  const WCHAR *v30; // rdi
  const WCHAR *v31; // rax
  unsigned int v32; // edi
  DWORD LastError; // eax
  unsigned int v35; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v36; // [rsp+24h] [rbp-34h]
  int v37; // [rsp+28h] [rbp-30h]
  __int64 v38; // [rsp+30h] [rbp-28h] BYREF
  HSTRING string; // [rsp+38h] [rbp-20h] BYREF
  HSTRING v40; // [rsp+40h] [rbp-18h]
  __int64 v41; // [rsp+48h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+40h]
  char v46; // [rsp+B8h] [rbp+60h]

  v41 = -2LL;
  v3 = 0;
  v36 = 0;
  v4 = -1;
  *a3 = 0;
  v5 = 0;
  v6 = off_18075B0A8;
  do
  {
    v7 = 0LL;
    v38 = 0LL;
    v35 = 0;
    v8 = 0;
    v46 = 0;
    v37 = 0;
    v9 = 0;
    v10 = *((_DWORD *)v6 - 2);
    switch ( v10 )
    {
      case 0:
        if ( WindowsIsStringEmpty((HSTRING)v6[6]) )
        {
          LODWORD(v11) = sub_180113BD4((KNOWNFOLDERID *)&rfid, (PCWSTR)*v6, 0LL);
          v9 = (int)v11;
          if ( (int)v11 < 0 )
          {
LABEL_57:
            v3 = 0;
LABEL_20:
            if ( *((_BYTE *)v6 + 16) )
            {
              StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)v6[5], 0LL);
              LODWORD(v11) = DeleteFileW(StringRawBuffer);
            }
            if ( v9 < 0 )
              goto LABEL_23;
            goto LABEL_39;
          }
        }
        LODWORD(v11) = WindowsIsStringEmpty((HSTRING)v6[5]);
        if ( (_DWORD)v11 )
        {
          v23 = (KNOWNFOLDERID *)&rfid;
          goto LABEL_49;
        }
LABEL_12:
        if ( v9 < 0 )
          goto LABEL_17;
        break;
      case 1:
        string = 0LL;
        LODWORD(v11) = sub_1800C4CA4(1LL, *v6, v6[1], &string);
        v9 = (int)v11;
        if ( (int)v11 >= 0 )
        {
          IsStringEmpty = WindowsIsStringEmpty((HSTRING)v6[5]);
          v12 = string;
          if ( IsStringEmpty )
            goto LABEL_53;
          v15 = WindowsGetStringRawBuffer((HSTRING)v6[5], 0LL);
          v11 = WindowsGetStringRawBuffer(v12, 0LL);
          v16 = (char *)v15 - (char *)v11;
          do
          {
            v17 = *(unsigned __int16 *)((char *)v11 + v16);
            v18 = *(unsigned __int16 *)v11 - v17;
            if ( v18 )
              break;
            ++v11;
          }
          while ( v17 );
          v3 = v37;
          if ( v18 )
          {
LABEL_53:
            WindowsDeleteString((HSTRING)v6[5]);
            v6[5] = (wchar_t *)v12;
            v12 = 0LL;
            string = 0LL;
            v9 = sub_1800C4CA4(v22, *v6, 0LL, (char *)&unk_18075B0A0 + 72 * v5 + 56);
            LODWORD(v11) = 1;
            if ( v9 >= 0 )
              v3 = 1;
          }
          else
          {
            v46 = 1;
          }
        }
        else
        {
          v12 = string;
        }
        if ( v12 )
          LODWORD(v11) = WindowsDeleteString(v12);
        v8 = v46;
        goto LABEL_12;
      case 2:
        if ( WindowsIsStringEmpty((HSTRING)v6[6]) )
        {
          LODWORD(v11) = sub_180113BD4((KNOWNFOLDERID *)&stru_180602B30, (PCWSTR)*v6, 0LL);
          v9 = (int)v11;
          if ( (int)v11 < 0 )
            goto LABEL_57;
        }
        LODWORD(v11) = WindowsIsStringEmpty((HSTRING)v6[5]);
        if ( (_DWORD)v11 )
        {
          v23 = (KNOWNFOLDERID *)&stru_180602B30;
LABEL_49:
          LODWORD(v11) = sub_180113BD4(v23, (PCWSTR)*v6, (PCWSTR)v6[1]);
          v9 = (int)v11;
          goto LABEL_12;
        }
        goto LABEL_12;
    }
    LODWORD(v11) = WindowsIsStringEmpty((HSTRING)v6[6]);
    if ( !(_DWORD)v11 )
    {
      v11 = (PCWSTR)v6[3];
      if ( v11 == (PCWSTR)-1LL || v3 )
      {
        LODWORD(v11) = sub_1800C3EA0(9LL * v5, (__int64)&unk_18075B0A0 + 72 * v5);
        if ( (int)v11 < 0 )
          LODWORD(v11) = sub_180145174(
                           retaddr,
                           595LL,
                           "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                           (unsigned int)v11);
      }
      v7 = v38;
    }
LABEL_17:
    v3 = 0;
    if ( v8 )
    {
      LODWORD(v11) = sub_1800CE624(&v38);
      goto LABEL_24;
    }
    if ( v9 < 0 )
      goto LABEL_20;
    v13 = WindowsGetStringRawBuffer((HSTRING)v6[5], 0LL);
    LODWORD(v11) = sub_1800C60FC(&v38, v13);
    v9 = (int)v11;
    v7 = v38;
    if ( (int)v11 < 0 )
      goto LABEL_20;
LABEL_39:
    v20 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 80LL);
    if ( (char *)v20 == (char *)sub_1800EB9B0 )
      LODWORD(v11) = sub_1800EB9B0(v7, &v35);
    else
      LODWORD(v11) = v20(v7, &v35);
    if ( (int)v11 >= 0 )
    {
      LODWORD(v11) = v35;
      if ( v35 > a2 && v35 > v36 || *((_BYTE *)v6 + 17) && v35 >= a2 && v35 >= v36 )
      {
        v36 = v35;
        if ( v4 != -1 )
        {
          v11 = (PCWSTR)&unk_18075B0A0;
          if ( *((_BYTE *)&unk_18075B0A0 + 72 * v4 + 24) )
          {
            v24 = WindowsGetStringRawBuffer(*((HSTRING *)&unk_18075B0A0 + 9 * v4 + 6), 0LL);
            LODWORD(v11) = DeleteFileW(v24);
          }
        }
        v4 = v5;
      }
      else if ( *((_BYTE *)v6 + 16) )
      {
        sub_1800CE624(&v38);
        v25 = WindowsGetStringRawBuffer((HSTRING)v6[5], 0LL);
        LODWORD(v11) = DeleteFileW(v25);
        v7 = v38;
      }
    }
LABEL_23:
    if ( v7 )
    {
      v38 = 0LL;
      v21 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL);
      if ( v21 == sub_1800C6260 )
        LODWORD(v11) = sub_1800C6260(v7);
      else
        LODWORD(v11) = v21(v7);
    }
LABEL_24:
    ++v5;
    v6 += 9;
  }
  while ( v5 < 5 );
  if ( v4 != -1 )
  {
    v40 = 0LL;
    LODWORD(v11) = sub_180113BD4((KNOWNFOLDERID *)&rfid, L"Microsoft\\GameDVR\\KnownGameList.bin", 0LL);
    v26 = v40;
    if ( (int)v11 >= 0 )
    {
      sub_1800CE624(a1 + 24);
      if ( *((_BYTE *)&unk_18075B0A0 + 72 * v4 + 24) )
      {
        v27 = WindowsGetStringRawBuffer(v26, 0LL);
        v28 = WindowsGetStringRawBuffer(*((HSTRING *)&unk_18075B0A0 + 9 * v4 + 6), 0LL);
        v29 = MoveFileExW(v28, v27, 3u);
      }
      else
      {
        v30 = WindowsGetStringRawBuffer(v26, 0LL);
        v31 = WindowsGetStringRawBuffer(*((HSTRING *)&unk_18075B0A0 + 9 * v4 + 6), 0LL);
        v29 = CopyFileW(v31, v30, 0);
      }
      v32 = v29;
      if ( v29 )
        LastError = 0;
      else
        LastError = GetLastError();
      sub_18022DA04(v4, v32, LastError);
      LODWORD(v11) = (_DWORD)a3;
      *a3 = 1;
    }
    if ( v26 )
      LODWORD(v11) = WindowsDeleteString(v26);
  }
  return (int)v11;
}

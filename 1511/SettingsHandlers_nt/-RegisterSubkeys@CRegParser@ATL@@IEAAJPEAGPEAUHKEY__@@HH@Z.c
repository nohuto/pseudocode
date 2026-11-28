/*
 * XREFs of ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18001CAC4
 * Callers:
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x18001C7A8 (-RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18001CAC4 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x18001B4DC (-AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x18001BA08 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?AtlHresultFromWin32@ATL@@YAJK@Z @ 0x18001BA78 (-AtlHresultFromWin32@ATL@@YAJK@Z.c)
 *     ?CanForceRemoveKey@CRegParser@ATL@@IEAAHPEBG@Z @ 0x18001BAC0 (-CanForceRemoveKey@CRegParser@ATL@@IEAAHPEBG@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18001BBE4 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18001BC64 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x18001BD00 (-DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?HasSubKeys@CRegParser@ATL@@IEAAHPEAUHKEY__@@@Z @ 0x18001C1F0 (-HasSubKeys@CRegParser@ATL@@IEAAHPEAUHKEY__@@@Z.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x18001C304 (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001C478 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x18001C6B8 (-RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18001CAC4 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z @ 0x18001D260 (-SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?StrChrW@CRegParser@ATL@@KAPEAGPEAGG@Z @ 0x18001D328 (-StrChrW@CRegParser@ATL@@KAPEAGPEAGG@Z.c)
 */

__int64 __fastcall ATL::CRegParser::RegisterSubkeys(
        ATL::CRegParser *this,
        unsigned __int16 *a2,
        HKEY a3,
        int a4,
        int a5)
{
  int Token; // ebx
  bool v8; // sf
  BOOL v9; // ebx
  ATL::CRegParser *v10; // rcx
  int v11; // eax
  int v12; // eax
  HKEY v13; // rbx
  unsigned __int16 *v14; // r9
  int v15; // eax
  int v16; // ebx
  int v17; // eax
  errno_t v18; // eax
  __int64 v19; // rax
  ATL::CRegParser *v20; // rcx
  __int64 v21; // rax
  HKEY v23; // [rsp+30h] [rbp-D0h]
  BOOL v24; // [rsp+40h] [rbp-C0h]
  int v25; // [rsp+40h] [rbp-C0h]
  int HasSubKeys; // [rsp+40h] [rbp-C0h]
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  int v30; // [rsp+60h] [rbp-A0h]
  int v31; // [rsp+64h] [rbp-9Ch]
  HKEY v32; // [rsp+68h] [rbp-98h]
  HKEY v33[3]; // [rsp+70h] [rbp-90h] BYREF
  ATL::CRegParser *v34; // [rsp+88h] [rbp-78h]
  wchar_t Destination[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR ValueName[4096]; // [rsp+2A0h] [rbp+1A0h] BYREF
  int v37; // [rsp+2300h] [rbp+2200h]

  v30 = a4;
  memset(v33, 0, sizeof(v33));
  LODWORD(v34) = a5;
  v32 = a3;
  Token = ATL::CRegParser::NextToken(this, a2);
  v8 = Token < 0;
  while ( 2 )
  {
    if ( v8 )
      goto LABEL_78;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( *a2 == 125 )
          goto LABEL_78;
        v31 = 1;
        v9 = lstrcmpiW((LPCWSTR)a2, L"Delete") == 0;
        v24 = v9;
        if ( !lstrcmpiW((LPCWSTR)a2, L"ForceRemove") || v9 )
        {
          Token = ATL::CRegParser::NextToken(this, a2);
          if ( Token < 0 )
            goto LABEL_78;
          if ( v30 )
          {
            hKey = 0LL;
            v28 = 0LL;
            v29 = 0LL;
            if ( ATL::CRegParser::StrChrW((LPCWSTR)a2, 0x5Cu) )
            {
              ATL::CRegKey::Close(&hKey);
LABEL_77:
              Token = -2147352567;
              goto LABEL_78;
            }
            if ( (unsigned int)ATL::CRegParser::CanForceRemoveKey(v10, (const WCHAR *)a2) )
            {
              hKey = v32;
              ATL::CRegKey::RecurseDeleteKey(&hKey, (const WCHAR *)a2);
              hKey = 0LL;
            }
            if ( v24 )
            {
              Token = ATL::CRegParser::NextToken(this, a2);
              if ( Token < 0 )
                goto LABEL_80;
              Token = ATL::CRegParser::SkipAssignment(this, a2);
              goto LABEL_14;
            }
            ATL::CRegKey::Close(&hKey);
          }
        }
        if ( !lstrcmpiW((LPCWSTR)a2, L"NoRemove") )
        {
          v31 = 0;
          Token = ATL::CRegParser::NextToken(this, a2);
          if ( Token < 0 )
            goto LABEL_78;
        }
        if ( !lstrcmpiW((LPCWSTR)a2, L"Val") )
          break;
        if ( ATL::CRegParser::StrChrW((LPCWSTR)a2, 0x5Cu) )
          goto LABEL_77;
        if ( v30 )
        {
          v13 = v32;
          if ( (unsigned int)ATL::CRegKey::Open(v33, v32, (LPCWSTR)a2, 0x2001Fu) )
          {
            if ( (unsigned int)ATL::CRegKey::Open(v33, v13, (LPCWSTR)a2, 0x20019u) )
            {
              v15 = ATL::CRegKey::Create(v33, v13, (LPCWSTR)a2, v14, 0, 0x2001Fu, v23, 0LL);
              if ( v15 )
              {
LABEL_57:
                Token = ATL::AtlHresultFromWin32(v15);
                goto LABEL_78;
              }
            }
          }
          Token = ATL::CRegParser::NextToken(this, a2);
          if ( Token < 0 )
            goto LABEL_78;
          if ( *a2 == 61 )
          {
            Token = ATL::CRegParser::AddValue(this, (struct ATL::CRegKey *)v33, 0LL, a2);
            if ( Token < 0 )
              goto LABEL_78;
          }
          goto LABEL_68;
        }
        v16 = a5;
        if ( a5 )
          v17 = 2;
        else
          v17 = ATL::CRegKey::Open(v33, v32, (LPCWSTR)a2, 0x20019u);
        v25 = v17;
        if ( v17 )
          v16 = 1;
        v37 = v16;
        v18 = wcsncpy_s(Destination, 0x104uLL, a2, 0xFFFFFFFFFFFFFFFFuLL);
        ATL::AtlCrtErrorCheck(v18);
        Token = ATL::CRegParser::NextToken(this, a2);
        if ( Token < 0 )
          goto LABEL_78;
        Token = ATL::CRegParser::SkipAssignment(this, a2);
        if ( Token < 0 )
          goto LABEL_78;
        if ( *a2 == 123 )
        {
          v19 = -1LL;
          do
            ++v19;
          while ( a2[v19] );
          if ( v19 == 1 )
          {
            Token = ATL::CRegParser::RegisterSubkeys(this, a2, v33[0], 0, v37);
            if ( Token < 0 && !v37 )
              goto LABEL_78;
            Token = ATL::CRegParser::NextToken(this, a2);
            if ( Token < 0 )
              goto LABEL_78;
          }
        }
        v15 = v25;
        v20 = (ATL::CRegParser *)(unsigned int)v34;
        a5 = (int)v34;
        if ( v25 != 2 )
        {
          if ( v25 )
          {
            if ( !(_DWORD)v34 )
              goto LABEL_57;
          }
          else if ( (_DWORD)v34
                 && (unsigned int)ATL::CRegParser::HasSubKeys((ATL::CRegParser *)(unsigned int)v34, v33[0]) )
          {
            if ( (unsigned int)ATL::CRegParser::CanForceRemoveKey(v20, (const WCHAR *)Destination) && v31 )
              ATL::CRegKey::RecurseDeleteKey(v33, (const WCHAR *)Destination);
          }
          else
          {
            HasSubKeys = ATL::CRegParser::HasSubKeys(v20, v33[0]);
            v15 = ATL::CRegKey::Close(v33);
            if ( v15 )
              goto LABEL_57;
            if ( v31 && !HasSubKeys )
            {
              v28 = 0LL;
              v29 = 0LL;
              hKey = v32;
              v11 = ATL::CRegKey::DeleteSubKey((ATL::CRegKey *)&hKey, Destination);
              hKey = 0LL;
              if ( v11 )
                goto LABEL_79;
              ATL::CRegKey::Close(&hKey);
              goto LABEL_68;
            }
          }
        }
      }
      Token = ATL::CRegParser::NextToken(this, (unsigned __int16 *)ValueName);
      if ( Token < 0 )
        goto LABEL_78;
      Token = ATL::CRegParser::NextToken(this, a2);
      if ( Token < 0 )
        goto LABEL_78;
      if ( *a2 != 61 )
        goto LABEL_77;
      if ( !v30 )
        break;
      v28 = 0LL;
      v29 = 0LL;
      hKey = v32;
      Token = ATL::CRegParser::AddValue(this, (struct ATL::CRegKey *)&hKey, (const unsigned __int16 *)ValueName, a2);
      hKey = 0LL;
LABEL_14:
      ATL::CRegKey::Close(&hKey);
      if ( Token < 0 )
        goto LABEL_78;
LABEL_68:
      if ( v30 )
      {
        if ( *a2 == 123 )
        {
          v21 = -1LL;
          do
            ++v21;
          while ( a2[v21] );
          if ( v21 == 1 )
          {
            Token = ATL::CRegParser::RegisterSubkeys(this, a2, v33[0], v30, 0);
            if ( Token < 0 )
              goto LABEL_78;
            v12 = ATL::CRegParser::NextToken(this, a2);
            goto LABEL_75;
          }
        }
      }
    }
    if ( a5 || !v31 )
    {
LABEL_30:
      v12 = ATL::CRegParser::SkipAssignment(this, a2);
LABEL_75:
      Token = v12;
      v8 = v12 < 0;
      continue;
    }
    break;
  }
  hKey = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v11 = ATL::CRegKey::Open(&hKey, v32, 0LL, 0x20006u);
  if ( !v11 )
  {
    v11 = RegDeleteValueW(hKey, ValueName);
    if ( (v11 & 0xFFFFFFFD) == 0 )
    {
      ATL::CRegKey::Close(&hKey);
      goto LABEL_30;
    }
  }
LABEL_79:
  Token = ATL::AtlHresultFromWin32(v11);
LABEL_80:
  ATL::CRegKey::Close(&hKey);
LABEL_78:
  ATL::CRegKey::Close(v33);
  return (unsigned int)Token;
}

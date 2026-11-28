/*
 * XREFs of ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x180055708
 * Callers:
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x1800553FC (-RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x180055708 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800405A0 (_alloca_probe.c)
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x180053F28 (-AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x180054450 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?AtlHresultFromWin32@ATL@@YAJK@Z @ 0x1800544B0 (-AtlHresultFromWin32@ATL@@YAJK@Z.c)
 *     ?CanForceRemoveKey@CRegParser@ATL@@IEAAHPEBG@Z @ 0x1800544EC (-CanForceRemoveKey@CRegParser@ATL@@IEAAHPEBG@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800545FC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180054698 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x18005472C (-DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?HasSubKeys@CRegParser@ATL@@IEAAHPEAUHKEY__@@@Z @ 0x180054E7C (-HasSubKeys@CRegParser@ATL@@IEAAHPEAUHKEY__@@@Z.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x180054F04 (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180055074 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180055310 (-RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x180055708 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z @ 0x1800563E0 (-SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?StrChrW@CRegParser@ATL@@KAPEAGPEAGG@Z @ 0x18005649C (-StrChrW@CRegParser@ATL@@KAPEAGPEAGG@Z.c)
 */

__int64 __fastcall ATL::CRegParser::RegisterSubkeys(ATL::CRegParser *this, WCHAR *a2, HKEY a3, int a4, int a5)
{
  WCHAR *v5; // rdi
  ATL::CRegParser *v6; // rsi
  int Token; // eax
  int v8; // ebx
  BOOL v9; // ebx
  ATL::CRegParser *v10; // rcx
  bool v11; // sf
  int v12; // eax
  HKEY v13; // rbx
  unsigned __int16 *v14; // r9
  int v15; // eax
  int v16; // eax
  int v17; // ecx
  errno_t v18; // eax
  int v19; // eax
  ATL::CRegParser *v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rax
  HKEY v25; // [rsp+30h] [rbp-D0h]
  BOOL v26; // [rsp+40h] [rbp-C0h]
  int v27; // [rsp+40h] [rbp-C0h]
  int HasSubKeys; // [rsp+40h] [rbp-C0h]
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  int v32; // [rsp+60h] [rbp-A0h]
  int v33; // [rsp+64h] [rbp-9Ch]
  HKEY v34; // [rsp+68h] [rbp-98h]
  int v35; // [rsp+70h] [rbp-90h]
  HKEY v36[3]; // [rsp+78h] [rbp-88h] BYREF
  wchar_t Destination[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR ValueName[4096]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v33 = a4;
  memset(v36, 0, sizeof(v36));
  v5 = a2;
  v6 = this;
  v34 = a3;
  while ( 1 )
  {
    Token = ATL::CRegParser::NextToken(this, (unsigned __int16 *)a2);
LABEL_3:
    v8 = Token;
    if ( Token < 0 )
      break;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( *v5 == 125 )
          goto LABEL_78;
        v32 = 1;
        v9 = lstrcmpiW(v5, L"Delete") == 0;
        v26 = v9;
        if ( !lstrcmpiW(v5, L"ForceRemove") || v9 )
        {
          v8 = ATL::CRegParser::NextToken(v6, (unsigned __int16 *)v5);
          if ( v8 < 0 )
            goto LABEL_78;
          if ( v33 )
          {
            hKey = 0LL;
            v30 = 0LL;
            v31 = 0LL;
            if ( ATL::CRegParser::StrChrW(v5, 0x5Cu) )
            {
              ATL::CRegKey::Close(&hKey);
LABEL_77:
              v8 = -2147352567;
              goto LABEL_78;
            }
            if ( (unsigned int)ATL::CRegParser::CanForceRemoveKey(v10, v5) )
            {
              hKey = v34;
              ATL::CRegKey::RecurseDeleteKey(&hKey, v5);
              hKey = 0LL;
            }
            if ( v26 )
            {
              v8 = ATL::CRegParser::NextToken(v6, (unsigned __int16 *)v5);
              if ( v8 < 0 )
                goto LABEL_80;
              v8 = ATL::CRegParser::SkipAssignment(v6, (unsigned __int16 *)v5);
              goto LABEL_15;
            }
            ATL::CRegKey::Close(&hKey);
          }
        }
        if ( !lstrcmpiW(v5, L"NoRemove") )
        {
          v32 = 0;
          v8 = ATL::CRegParser::NextToken(v6, (unsigned __int16 *)v5);
          if ( v8 < 0 )
            goto LABEL_78;
        }
        if ( !lstrcmpiW(v5, L"Val") )
        {
          v8 = ATL::CRegParser::NextToken(v6, (unsigned __int16 *)ValueName);
          if ( v8 < 0 )
            goto LABEL_78;
          v8 = ATL::CRegParser::NextToken(v6, (unsigned __int16 *)v5);
          if ( v8 < 0 )
            goto LABEL_78;
          if ( *v5 != 61 )
            goto LABEL_77;
          if ( !v33 )
          {
            if ( a5 || !v32 )
              goto LABEL_32;
            hKey = 0LL;
            v30 = 0LL;
            v31 = 0LL;
            v12 = ATL::CRegKey::Open(&hKey, v34, 0LL, 0x20006u);
            if ( !v12 )
            {
              v12 = RegDeleteValueW(hKey, ValueName);
              if ( (v12 & 0xFFFFFFFD) == 0 )
              {
                ATL::CRegKey::Close(&hKey);
LABEL_32:
                Token = ATL::CRegParser::SkipAssignment(v6, (unsigned __int16 *)v5);
                goto LABEL_3;
              }
            }
LABEL_79:
            v8 = ATL::AtlHresultFromWin32(v12);
LABEL_80:
            ATL::CRegKey::Close(&hKey);
            goto LABEL_78;
          }
          v30 = 0LL;
          v31 = 0LL;
          hKey = v34;
          v8 = ATL::CRegParser::AddValue(v6, (struct ATL::CRegKey *)&hKey, ValueName, (unsigned __int16 *)v5);
          hKey = 0LL;
LABEL_15:
          ATL::CRegKey::Close(&hKey);
          v11 = v8 < 0;
LABEL_16:
          if ( v11 )
            goto LABEL_78;
          goto LABEL_69;
        }
        if ( ATL::CRegParser::StrChrW(v5, 0x5Cu) )
          goto LABEL_77;
        if ( v33 )
          break;
        if ( a5 )
          v16 = 2;
        else
          v16 = ATL::CRegKey::Open(v36, v34, v5, 0x20019u);
        v27 = v16;
        v17 = a5;
        if ( v16 )
          v17 = 1;
        v35 = v17;
        v18 = wcsncpy_s(Destination, 0x104uLL, (const wchar_t *)v5, 0xFFFFFFFFFFFFFFFFuLL);
        ATL::AtlCrtErrorCheck(v18);
        v8 = ATL::CRegParser::NextToken(v6, (unsigned __int16 *)v5);
        if ( v8 < 0 )
          goto LABEL_78;
        v19 = ATL::CRegParser::SkipAssignment(v6, (unsigned __int16 *)v5);
        v20 = 0LL;
        v8 = v19;
        if ( v19 < 0 )
          goto LABEL_78;
        if ( *v5 == 123 )
        {
          v21 = -1LL;
          do
            ++v21;
          while ( v5[v21] );
          if ( v21 == 1 )
          {
            v8 = ATL::CRegParser::RegisterSubkeys(v6, (unsigned __int16 *)v5, v36[0], 0, v35);
            if ( v8 < 0 && !v35 )
              goto LABEL_78;
            v22 = ATL::CRegParser::NextToken(v6, (unsigned __int16 *)v5);
            v20 = 0LL;
            v8 = v22;
            if ( v22 < 0 )
              goto LABEL_78;
          }
        }
        v15 = v27;
        if ( v27 != 2 )
        {
          if ( v27 )
          {
            if ( !a5 )
              goto LABEL_58;
          }
          else if ( a5 && (unsigned int)ATL::CRegParser::HasSubKeys(0LL, v36[0]) )
          {
            if ( (unsigned int)ATL::CRegParser::CanForceRemoveKey(v20, (const WCHAR *)Destination) && v32 )
              ATL::CRegKey::RecurseDeleteKey(v36, (const WCHAR *)Destination);
          }
          else
          {
            HasSubKeys = ATL::CRegParser::HasSubKeys(v20, v36[0]);
            v15 = ATL::CRegKey::Close(v36);
            if ( v15 )
              goto LABEL_58;
            if ( v32 && !HasSubKeys )
            {
              v30 = 0LL;
              v31 = 0LL;
              hKey = v34;
              v12 = ATL::CRegKey::DeleteSubKey((ATL::CRegKey *)&hKey, Destination);
              hKey = 0LL;
              if ( v12 )
                goto LABEL_79;
              ATL::CRegKey::Close(&hKey);
              goto LABEL_69;
            }
          }
        }
      }
      v13 = v34;
      if ( (unsigned int)ATL::CRegKey::Open(v36, v34, v5, 0x2001Fu) )
      {
        if ( (unsigned int)ATL::CRegKey::Open(v36, v13, v5, 0x20019u) )
        {
          v15 = ATL::CRegKey::Create(v36, v13, v5, v14, 0, 0x2001Fu, v25, 0LL);
          if ( v15 )
          {
LABEL_58:
            v8 = ATL::AtlHresultFromWin32(v15);
            goto LABEL_78;
          }
        }
      }
      v8 = ATL::CRegParser::NextToken(v6, (unsigned __int16 *)v5);
      if ( v8 < 0 )
        goto LABEL_78;
      if ( *v5 == 61 )
      {
        v8 = ATL::CRegParser::AddValue(v6, (struct ATL::CRegKey *)v36, 0LL, (unsigned __int16 *)v5);
        v11 = v8 < 0;
        goto LABEL_16;
      }
LABEL_69:
      if ( v33 )
      {
        if ( *v5 == 123 )
        {
          v23 = -1LL;
          do
            ++v23;
          while ( v5[v23] );
          if ( v23 == 1 )
            break;
        }
      }
    }
    v8 = ATL::CRegParser::RegisterSubkeys(v6, (unsigned __int16 *)v5, v36[0], v33, 0);
    if ( v8 < 0 )
      break;
    a2 = v5;
    this = v6;
  }
LABEL_78:
  ATL::CRegKey::Close(v36);
  return (unsigned int)v8;
}

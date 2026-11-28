/*
 * XREFs of ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x1800C6600
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x1800C69CC (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18045714C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804573D0 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800249D8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     ?EncodeStringHelper@@YAPEBGPEBGPEAGI@Z @ 0x180077300 (-EncodeStringHelper@@YAPEBGPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CUADBLog::_EnumCountObjects(__int64 a1, HDPA *a2)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // r8
  unsigned __int16 v6; // cx
  WCHAR *v7; // r10
  const wchar_t *v8; // r11
  int v9; // r9d
  int v10; // ecx
  int v11; // ecx
  WCHAR *v12; // r9
  const wchar_t *v13; // r10
  int v14; // ecx
  int v15; // r8d
  int v16; // r8d
  HKEY v17; // rbp
  DWORD v18; // esi
  unsigned int v19; // edi
  unsigned __int16 *v20; // rax
  PWSTR v21; // rax
  PWSTR v22; // rbx
  DWORD pcchValueName[4]; // [rsp+40h] [rbp-4E8h] BYREF
  WCHAR String2[32]; // [rsp+50h] [rbp-4D8h] BYREF
  WCHAR v26[48]; // [rsp+90h] [rbp-498h] BYREF
  WCHAR pszValueName[256]; // [rsp+F0h] [rbp-438h] BYREF
  unsigned __int16 v28[256]; // [rsp+2F0h] [rbp-238h] BYREF

  if ( *a2 || CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(a2, 4) )
    v4 = 0;
  else
    v4 = -2147024882;
  v5 = -1;
  String2[31] = 0;
  v6 = -1;
  v7 = String2;
  v8 = L"UEME_CTLSESSION";
  v9 = 31;
  do
  {
    --v9;
    if ( !v6 )
      break;
    v6 = *v8++;
    if ( (unsigned __int16)(v6 - 97) <= 0x19u )
    {
      v11 = (v6 - 84) % -26;
      if ( v11 < 0 )
        LOWORD(v11) = v11 + 26;
      v6 = v11 + 97;
    }
    else if ( (unsigned __int16)(v6 - 65) <= 0x19u )
    {
      v10 = (v6 - 52) % -26;
      if ( v10 < 0 )
        LOWORD(v10) = v10 + 26;
      v6 = v10 + 65;
    }
    *v7++ = v6;
  }
  while ( v9 );
  v12 = v26;
  v26[43] = 0;
  v13 = L"UEME_CTLCUACount:ctor";
  v14 = 43;
  do
  {
    --v14;
    if ( !v5 )
      break;
    v5 = *v13++;
    if ( (unsigned __int16)(v5 - 97) <= 0x19u )
    {
      v16 = (v5 - 84) % -26;
      if ( v16 < 0 )
        LOWORD(v16) = v16 + 26;
      v5 = v16 + 97;
    }
    else if ( (unsigned __int16)(v5 - 65) <= 0x19u )
    {
      v15 = (v5 - 52) % -26;
      if ( v15 < 0 )
        LOWORD(v15) = v15 + 26;
      v5 = v15 + 65;
    }
    *v12++ = v5;
  }
  while ( v14 );
  v17 = *(HKEY *)(a1 + 1208);
  v18 = 0;
  if ( v4 )
    return v4;
  do
  {
    pcchValueName[0] = 256;
    v19 = 1;
    if ( !SHEnumValueW(v17, v18, pszValueName, pcchValueName, 0LL, 0LL, 0LL) )
    {
      v19 = 0;
      if ( CompareStringOrdinal(pszValueName, -1, String2, -1, 0) != 2
        && CompareStringOrdinal(pszValueName, -1, v26, -1, 0) != 2 )
      {
        v20 = EncodeStringHelper(pszValueName, v28, 256);
        v21 = StrDupW(v20);
        v22 = v21;
        if ( v21 )
        {
          if ( DPA_InsertPtr(*a2, 0x7FFFFFFF, v21) == -1 )
            v19 = -2147024882;
          else
            v22 = 0LL;
          LocalFree(v22);
        }
        else
        {
          v19 = -2147024882;
        }
      }
    }
    ++v18;
  }
  while ( !v19 );
  return v19;
}

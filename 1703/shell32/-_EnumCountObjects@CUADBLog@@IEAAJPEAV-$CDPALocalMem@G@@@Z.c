/*
 * XREFs of ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x1800850D0
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180085558 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x180454678 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804548FC (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180032290 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CUADBLog::_EnumCountObjects(__int64 a1, HDPA *a2)
{
  unsigned int v4; // r11d
  unsigned __int16 v5; // cx
  WCHAR *v6; // r9
  const wchar_t *v7; // r10
  int v8; // r8d
  int v9; // ecx
  WCHAR *v10; // r9
  const wchar_t *v11; // r10
  int v12; // r8d
  unsigned __int16 v13; // cx
  int v14; // ecx
  HKEY v15; // rbp
  DWORD v16; // esi
  unsigned int v17; // edi
  WCHAR *v18; // r9
  WCHAR *v19; // r10
  int v20; // r8d
  unsigned __int16 v21; // cx
  int v22; // ecx
  PWSTR v23; // rax
  PWSTR v24; // rbx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  DWORD pcchValueName[4]; // [rsp+40h] [rbp-4E8h] BYREF
  WCHAR String2[32]; // [rsp+50h] [rbp-4D8h] BYREF
  WCHAR v31[48]; // [rsp+90h] [rbp-498h] BYREF
  WCHAR pszValueName[256]; // [rsp+F0h] [rbp-438h] BYREF
  WCHAR pszSrch[256]; // [rsp+2F0h] [rbp-238h] BYREF

  if ( *a2 || CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(a2, 4) )
    v4 = 0;
  else
    v4 = -2147024882;
  String2[31] = 0;
  v5 = -1;
  v6 = String2;
  v7 = L"UEME_CTLSESSION";
  v8 = 31;
  do
  {
    --v8;
    if ( !v5 )
      break;
    v5 = *v7++;
    if ( (unsigned __int16)(v5 - 97) <= 0x19u )
    {
      v26 = (v5 - 84) % -26;
      if ( v26 < 0 )
        LOWORD(v26) = v26 + 26;
      v5 = v26 + 97;
    }
    else if ( (unsigned __int16)(v5 - 65) <= 0x19u )
    {
      v9 = (v5 - 52) % -26;
      if ( v9 < 0 )
        LOWORD(v9) = v9 + 26;
      v5 = v9 + 65;
    }
    *v6++ = v5;
  }
  while ( v8 );
  v10 = v31;
  v31[43] = 0;
  v11 = L"UEME_CTLCUACount:ctor";
  v12 = 43;
  v13 = -1;
  do
  {
    --v12;
    if ( !v13 )
      break;
    v13 = *v11++;
    if ( (unsigned __int16)(v13 - 97) <= 0x19u )
    {
      v27 = (v13 - 84) % -26;
      if ( v27 < 0 )
        LOWORD(v27) = v27 + 26;
      v13 = v27 + 97;
    }
    else if ( (unsigned __int16)(v13 - 65) <= 0x19u )
    {
      v14 = (v13 - 52) % -26;
      if ( v14 < 0 )
        LOWORD(v14) = v14 + 26;
      v13 = v14 + 65;
    }
    *v10++ = v13;
  }
  while ( v12 );
  v15 = *(HKEY *)(a1 + 1208);
  v16 = 0;
  if ( v4 )
    return v4;
  do
  {
    pcchValueName[0] = 256;
    v17 = 1;
    if ( !SHEnumValueW(v15, v16, pszValueName, pcchValueName, 0LL, 0LL, 0LL) )
    {
      v17 = 0;
      if ( CompareStringOrdinal(pszValueName, -1, String2, -1, 0) != 2
        && CompareStringOrdinal(pszValueName, -1, v31, -1, 0) != 2 )
      {
        v18 = pszSrch;
        pszSrch[255] = 0;
        v19 = pszValueName;
        v20 = 255;
        v21 = -1;
        do
        {
          --v20;
          if ( !v21 )
            break;
          v21 = *v19++;
          if ( (unsigned __int16)(v21 - 97) > 0x19u )
          {
            if ( (unsigned __int16)(v21 - 65) <= 0x19u )
            {
              v28 = (v21 - 52) % -26;
              if ( v28 < 0 )
                LOWORD(v28) = v28 + 26;
              v21 = v28 + 65;
            }
          }
          else
          {
            v22 = (v21 - 84) % -26;
            if ( v22 < 0 )
              LOWORD(v22) = v22 + 26;
            v21 = v22 + 97;
          }
          *v18++ = v21;
        }
        while ( v20 );
        v23 = StrDupW(pszSrch);
        v24 = v23;
        if ( v23 )
        {
          if ( DPA_InsertPtr(*a2, 0x7FFFFFFF, v23) == -1 )
            v17 = -2147024882;
          else
            v24 = 0LL;
          LocalFree(v24);
        }
        else
        {
          v17 = -2147024882;
        }
      }
    }
    ++v16;
  }
  while ( !v17 );
  return v17;
}

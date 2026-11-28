/*
 * XREFs of ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180098F40
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180099204 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804D314C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804D33E0 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?EncodeStringHelper@@YAPEBGPEBGPEAGI@Z @ 0x18005C1D0 (-EncodeStringHelper@@YAPEBGPEBGPEAGI@Z.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012C764 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CUADBLog::_EnumCountObjects(__int64 a1, HDPA *a2)
{
  unsigned int v4; // ebx
  HKEY v5; // r15
  DWORD v6; // r14d
  unsigned __int16 *v7; // rax
  PWSTR v8; // rax
  PWSTR v9; // rdi
  DWORD pcchValueName[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String2[32]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v13[48]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszValueName[256]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v15[256]; // [rsp+2F0h] [rbp+1F0h] BYREF

  if ( *a2 || (unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(a2, 4LL) )
    v4 = 0;
  else
    v4 = -2147024882;
  EncodeStringHelper(L"UEME_CTLSESSION", String2, 32);
  EncodeStringHelper(L"UEME_CTLCUACount:ctor", v13, 44);
  v5 = *(HKEY *)(a1 + 1208);
  v6 = 0;
  while ( !v4 )
  {
    pcchValueName[0] = 256;
    v4 = 1;
    if ( !SHEnumValueW(v5, v6, pszValueName, pcchValueName, 0LL, 0LL, 0LL) )
    {
      v4 = 0;
      if ( CompareStringOrdinal(pszValueName, -1, String2, -1, 0) != 2
        && CompareStringOrdinal(pszValueName, -1, v13, -1, 0) != 2 )
      {
        v7 = EncodeStringHelper(pszValueName, v15, 256);
        v8 = StrDupW(v7);
        v9 = v8;
        if ( v8 )
        {
          if ( DPA_InsertPtr(*a2, 0x7FFFFFFF, v8) == -1 )
            v4 = -2147024882;
          else
            v9 = 0LL;
          LocalFree(v9);
        }
        else
        {
          v4 = -2147024882;
        }
      }
    }
    ++v6;
  }
  return v4;
}

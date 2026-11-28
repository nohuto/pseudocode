/*
 * XREFs of ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z @ 0x1803C41D8
 * Callers:
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1803C37F4 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMountPoint::_QualifyCommandToDrive(CMountPoint *this, unsigned __int16 *a2)
{
  WCHAR *v4; // rbx
  WCHAR v5; // ax
  __int64 v6; // rax
  WCHAR *v7; // rcx
  __int64 v8; // rcx
  WCHAR *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  char *v12; // r9
  WCHAR v13; // cx
  WCHAR *v14; // rax
  LPWSTR ArgsW; // rax
  WCHAR FileName[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp-228h] BYREF

  if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
  {
    if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)a2) >= 0 )
    {
      PathRemoveArgsW(pszPath);
      PathUnquoteSpacesW(pszPath);
      if ( PathIsRelativeW(pszPath) )
      {
        v4 = pszPath;
        if ( (int)StringCchCopyW((char *)FileName, 260LL, (char *)this + 52) >= 0 )
        {
          if ( pszPath[0] == 46 )
          {
            do
            {
              if ( v4[1] != 46 )
                break;
              v5 = v4[2];
              if ( v5 != 92 && v5 != 47 )
                break;
              v4 += 3;
            }
            while ( *v4 == 46 );
          }
          if ( (int)StringCchCatW(FileName, 260LL, (char *)v4) >= 0 )
          {
            if ( GetFileAttributesW(FileName) != -1 )
              goto LABEL_28;
            v6 = 260LL;
            v7 = FileName;
            do
            {
              if ( !*v7 )
                break;
              ++v7;
              --v6;
            }
            while ( v6 );
            if ( v6 )
              v8 = 260 - v6;
            else
              v8 = 0LL;
            if ( v6 )
            {
              v9 = &FileName[v8];
              v10 = 260 - v8;
              if ( v8 != 260 )
              {
                v11 = 2147483646LL;
                v12 = (char *)((char *)L".exe" - (char *)v9);
                do
                {
                  if ( !v11 )
                    break;
                  v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
                  if ( !v13 )
                    break;
                  *v9 = v13;
                  --v11;
                  ++v9;
                  --v10;
                }
                while ( v10 );
              }
              v14 = v9 - 1;
              if ( v10 )
                v14 = v9;
              *v14 = 0;
            }
            if ( GetFileAttributesW(FileName) != -1 )
            {
LABEL_28:
              PathQuoteSpacesW(FileName);
              ArgsW = PathGetArgsW(a2);
              if ( ArgsW )
              {
                if ( *ArgsW )
                  StringCchCatW(FileName, 260LL, (char *)ArgsW - 2);
              }
              StringCchCopyW((char *)a2, 260LL, (char *)FileName);
            }
          }
        }
      }
    }
  }
}

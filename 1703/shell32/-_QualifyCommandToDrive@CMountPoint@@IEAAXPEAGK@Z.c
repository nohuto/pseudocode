/*
 * XREFs of ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z @ 0x1803BFC80
 * Callers:
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1803BF294 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMountPoint::_QualifyCommandToDrive(CMountPoint *this, unsigned __int16 *a2)
{
  WCHAR *v4; // rbx
  WCHAR v5; // ax
  __int64 v6; // rax
  WCHAR *v7; // rcx
  int v8; // edx
  __int64 v9; // rcx
  WCHAR *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  char *v13; // r9
  WCHAR v14; // cx
  WCHAR *v15; // rax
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
            v8 = -2147024809;
            if ( v6 )
            {
              v8 = 0;
              v9 = 260 - v6;
            }
            else
            {
              v9 = 0LL;
            }
            if ( v8 >= 0 )
            {
              v10 = &FileName[v9];
              v11 = 260 - v9;
              if ( v9 != 260 )
              {
                v12 = 2147483646LL;
                v13 = (char *)((char *)L".exe" - (char *)v10);
                do
                {
                  if ( !v12 )
                    break;
                  v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
                  if ( !v14 )
                    break;
                  *v10 = v14;
                  --v12;
                  ++v10;
                  --v11;
                }
                while ( v11 );
              }
              v15 = v10 - 1;
              if ( v11 )
                v15 = v10;
              *v15 = 0;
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

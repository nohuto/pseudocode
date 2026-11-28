/*
 * XREFs of ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x180555D1C
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x180556350 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     LocalFree_0 @ 0x1801A3A70 (LocalFree_0.c)
 *     CreateFileW_0 @ 0x1801A3A7C (CreateFileW_0.c)
 *     CloseHandle_0 @ 0x1801A3A88 (CloseHandle_0.c)
 *     ReadFile_0 @ 0x1801A3B18 (ReadFile_0.c)
 *     SetFilePointer_0 @ 0x1801A4542 (SetFilePointer_0.c)
 *     ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x1805555D8 (-AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x180555738 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YA_NPEBE@Z @ 0x1805557E8 (-IsPNGImage@@YA_NPEBE@Z.c)
 *     ?IsValidPNGImage@@YA_NPEBE@Z @ 0x180555814 (-IsValidPNGImage@@YA_NPEBE@Z.c)
 *     ?ReadICOHeader@@YAIPEAX@Z @ 0x180555894 (-ReadICOHeader@@YAIPEAX@Z.c)
 */

struct ICONRESOURCE *__fastcall ReadIconFromICOFile(LPCWSTR lpSrc)
{
  struct ICONRESOURCE *v1; // rbx
  bool v2; // di
  HANDLE FileW_0; // rax
  void *v4; // r14
  unsigned int ICOHeader; // eax
  void *v6; // rcx
  unsigned int v7; // esi
  int v8; // eax
  char *v9; // rcx
  unsigned __int64 v10; // rcx
  _DWORD *v11; // rsi
  unsigned __int8 *v12; // rcx
  unsigned int i; // r12d
  unsigned __int64 v14; // r13
  const unsigned __int8 *v15; // rcx
  unsigned __int8 *v16; // rdx
  DWORD NumberOfBytesRead[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct ICONRESOURCE *v19; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID lpBuffer; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Dest[264]; // [rsp+68h] [rbp-A0h] BYREF

  v1 = 0LL;
  v19 = 0LL;
  v2 = 0;
  if ( !ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
    goto LABEL_22;
  FileW_0 = CreateFileW_0(Dest, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
  v4 = FileW_0;
  if ( FileW_0 == (HANDLE)-1LL )
    goto LABEL_22;
  ICOHeader = ReadICOHeader(FileW_0);
  v7 = ICOHeader;
  if ( ICOHeader != -1 )
  {
    v8 = CTLocalAllocPolicy::Alloc(v6, 64, ((unsigned __int64)ICOHeader << 6) + 1112, (void **)&v19);
    v1 = v19;
    if ( v8 >= 0 )
    {
      v9 = (char *)v19 + 4;
      *((_DWORD *)v19 + 261) = v7;
      StringCchCopyW(v9, 260LL, (char *)Dest);
      StringCchCopyW((char *)v1 + 524, 260LL, (char *)&pszPath);
      v10 = *((unsigned int *)v1 + 261);
      lpBuffer = 0LL;
      if ( is_mul_ok(v10, 0x10uLL) && (int)CTLocalAllocPolicy::Alloc((void *)v10, 64, 16 * v10, &lpBuffer) >= 0 )
      {
        v11 = lpBuffer;
        if ( ReadFile_0(v4, lpBuffer, 16 * *((_DWORD *)v1 + 261), NumberOfBytesRead, 0LL) )
        {
          v12 = (unsigned __int8 *)(16LL * *((unsigned int *)v1 + 261));
          if ( (unsigned __int8 *)NumberOfBytesRead[0] == v12 )
          {
            v2 = 1;
            for ( i = 0; i < *((_DWORD *)v1 + 261); ++i )
            {
              if ( !v2 )
                break;
              v14 = (unsigned __int64)i << 6;
              v2 = 0;
              if ( (int)CTLocalAllocPolicy::Alloc(
                          v12,
                          64,
                          (unsigned int)v11[4 * i + 2],
                          (void **)((char *)v1 + v14 + 1064)) >= 0 )
              {
                *(_DWORD *)((char *)v1 + v14 + 1072) = v11[4 * i + 2];
                if ( SetFilePointer_0(v4, v11[4 * i + 3], 0LL, 0) != -1
                  && ReadFile_0(v4, *(LPVOID *)((char *)v1 + v14 + 1064), v11[4 * i + 2], NumberOfBytesRead, 0LL)
                  && NumberOfBytesRead[0] == v11[4 * i + 2] )
                {
                  if ( IsPNGImage(*(const unsigned __int8 **)((char *)v1 + v14 + 1064)) )
                  {
                    if ( IsValidPNGImage(v15) )
                    {
                      v16 = v12 + 16;
                      v2 = 1;
                      *(_DWORD *)((char *)v1 + v14 + 1048) = v12[19]
                                                           + ((v12[18] + ((v12[17] + (v12[16] << 8)) << 8)) << 8);
                      v12 = (unsigned __int8 *)(v12[23] + ((v12[22] + ((v12[21] + (v12[20] << 8)) << 8)) << 8));
                      *(_DWORD *)((char *)v1 + v14 + 1052) = (_DWORD)v12;
                      *((_QWORD *)v1 + 8 * i + 136) = v16;
                    }
                  }
                  else
                  {
                    v2 = AdjustIconImagePointers((struct ICONRESOURCE *)((char *)v1 + v14 + 1048));
                  }
                }
              }
            }
            LocalFree_0(v11);
          }
        }
      }
    }
  }
  CloseHandle_0(v4);
  if ( !v2 )
  {
LABEL_22:
    FreeIconResource(&v19);
    return v19;
  }
  return v1;
}

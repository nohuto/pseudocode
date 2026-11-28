/*
 * XREFs of SHLoadIndirectStringInternal @ 0x180018100
 * Callers:
 *     SHLoadIndirectString @ 0x1800180F0 (SHLoadIndirectString.c)
 *     RegLoadMUIStringW @ 0x180019BA0 (RegLoadMUIStringW.c)
 * Callees:
 *     LoadStringByReference @ 0x1800182B0 (LoadStringByReference.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18001A6BC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LocalFree @ 0x180031F70 (LocalFree.c)
 *     StrDupW @ 0x180032A90 (StrDupW.c)
 *     StrChrW @ 0x180033480 (StrChrW.c)
 *     StrStrIW @ 0x180037C70 (StrStrIW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     IsResourceManagerQueueIsResourceReferencePresent @ 0x18007B394 (IsResourceManagerQueueIsResourceReferencePresent.c)
 */

__int64 __fastcall SHLoadIndirectStringInternal(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        PULONG pcchBufferOut)
{
  __int64 cchBuffer; // rbp
  int String; // ebx
  PWSTR v9; // rax
  WCHAR *v10; // rdi
  PWSTR v11; // rax
  bool v12; // cf
  ULONG *v13; // rax
  __int64 v15; // [rsp+40h] [rbp-48h] BYREF

  cchBuffer = a3;
  String = -2147024809;
  if ( pcchBufferOut )
    *pcchBufferOut = 0;
  if ( a1 )
  {
    if ( *a1 == 64 )
    {
      if ( a1[1] == 123
        && (unsigned __int8)IsResourceManagerQueueIsResourceReferencePresent()
        && (int)ResourceManagerQueueIsResourceReference(a1) >= 0 )
      {
        v15 = 0LL;
        String = ResourceManagerQueueGetString(a1, 0LL, 0LL, a2, cchBuffer, &v15);
        if ( pcchBufferOut )
          *pcchBufferOut = v15;
      }
      else
      {
        v9 = StrDupW(a1);
        v10 = v9;
        if ( v9 )
        {
          v11 = StrChrW(v9 + 1, 0x3Fu);
          if ( v11 || (v11 = StrChrW(v10 + 1, 0x40u)) != 0LL )
            v10[(unsigned int)(v11 - v10)] = 0;
          v12 = StrStrIW(v10, L"shell32.dll") != 0LL;
          v13 = 0LL;
          if ( a2 )
            v13 = pcchBufferOut;
          if ( LoadStringByReference(v12 ? 8 : 0, 0LL, v10, a2, cchBuffer, 0LL, v13) )
            String = 0;
          else
            String = ResultFromKnownLastError();
          LocalFree(v10);
        }
        else
        {
          String = -2147024882;
        }
        if ( String < 0 )
        {
          if ( (_DWORD)cchBuffer )
            *a2 = 0;
          return (unsigned int)-2147467259;
        }
      }
    }
    else
    {
      if ( a2 != a1 )
        StringCchCopyW(a2, a3, a1);
      return 0;
    }
  }
  return (unsigned int)String;
}

/*
 * XREFs of ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x1800863E0
 * Callers:
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x180092DFC (-OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x18008661C (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x18008B4C0 (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x18008B55C (-STRAPI_MultiCat@@YAJPEAPEAGKZZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18008B950 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180094044 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CMiscHelpersT<CEmptyType>::AppendToSystemPath(__int64 a1, unsigned __int16 **a2)
{
  signed int LastError; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  unsigned __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v10; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v12; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v13[2]; // [rsp+50h] [rbp-B8h] BYREF
  int v14; // [rsp+60h] [rbp-A8h]
  int v15; // [rsp+64h] [rbp-A4h] BYREF
  WCHAR Buffer[264]; // [rsp+68h] [rbp-A0h] BYREF

  v13[1] = -2LL;
  v10 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v14 = 1;
  v15 = *(_DWORD *)L"\\";
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    v6 = StringCchLengthW((const unsigned __int16 *)Buffer, 0x104uLL, v13);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v7 = v13[0];
      if ( Buffer[v13[0] - 1] == 92 || Buffer[v13[0] - 1] == 47 )
        v7 = v13[0] - 1;
      v6 = STRAPI_CreateN((const unsigned __int16 *)Buffer, v7, &v12);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(L"PhoneActivate.exe");
        v4 = v6;
        if ( v6 >= 0 )
        {
          v6 = STRAPI_MultiCat(&v10, 3u, v12, &v15, v11);
          v4 = v6;
          if ( v6 >= 0 )
          {
            v8 = v10;
            v10 = 0LL;
            *a2 = v8;
            goto LABEL_17;
          }
        }
      }
    }
    v5 = (unsigned int)v6;
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError )
    {
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v4 = -2147467259;
    }
    v5 = v4;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_17:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  SH<unsigned short *,SH_SSTRING>::Reset(&v11);
  SH<unsigned short *,SH_SSTRING>::Reset(&v12);
  SH<unsigned short *,SH_SSTRING>::Reset(&v10);
  return v4;
}

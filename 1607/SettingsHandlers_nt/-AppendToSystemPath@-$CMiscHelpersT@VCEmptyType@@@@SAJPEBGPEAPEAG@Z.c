/*
 * XREFs of ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x180072188
 * Callers:
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x18007FC0C (-OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x180072368 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800723CC (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x180078360 (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x180078408 (-STRAPI_MultiCat@@YAJPEAPEAGKZZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800786FC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180080D24 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CMiscHelpersT<CEmptyType>::AppendToSystemPath(_WORD *Src, unsigned __int16 **a2)
{
  DWORD LastError; // eax
  int v5; // eax
  unsigned int v6; // ebx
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
    v5 = StringCchLengthW((const unsigned __int16 *)Buffer, 0x104uLL, v13);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v7 = v13[0];
      if ( Buffer[v13[0] - 1] == 92 || Buffer[v13[0] - 1] == 47 )
        v7 = v13[0] - 1;
      v5 = STRAPI_CreateN((const unsigned __int16 *)Buffer, v7, &v12);
      v6 = v5;
      if ( v5 >= 0 )
      {
        if ( *Src == 92 )
          ++Src;
        v5 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(Src);
        v6 = v5;
        if ( v5 >= 0 )
        {
          v5 = STRAPI_MultiCat(&v10, 3u, v12, &v15, v11);
          v6 = v5;
          if ( v5 >= 0 )
          {
            v8 = v10;
            v10 = 0LL;
            *a2 = v8;
            goto LABEL_14;
          }
        }
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v5 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v6 = v5;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v5);
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SH<unsigned short *,SH_SSTRING>::Reset(&v11);
  SH<unsigned short *,SH_SSTRING>::Reset(&v12);
  SH<unsigned short *,SH_SSTRING>::Reset(&v10);
  return v6;
}

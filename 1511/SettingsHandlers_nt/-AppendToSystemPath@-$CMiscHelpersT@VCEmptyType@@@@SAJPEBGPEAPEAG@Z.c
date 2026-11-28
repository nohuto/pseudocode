/*
 * XREFs of ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x18003ACC8
 * Callers:
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBGPEAUHWND__@@@Z @ 0x1800432E8 (-OpenDialog@CLicensingPage@@QEAAJPEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18003AE90 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x18003AFDC (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x180040318 (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x1800404E0 (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x180040548 (-STRAPI_MultiCat@@YAJPEAPEAGKZZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180040980 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::AppendToSystemPath(_WORD *Src, unsigned __int16 **a2)
{
  unsigned __int16 *v4; // rsi
  unsigned __int16 *v5; // rbx
  __int64 v6; // rdi
  DWORD LastError; // eax
  int v8; // eax
  unsigned int v9; // r14d
  unsigned __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  unsigned __int16 *v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  int v19; // [rsp+50h] [rbp-B0h]
  _DWORD v20[3]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF

  v19 = 1;
  v20[0] = *(_DWORD *)L"\\";
  v4 = 0LL;
  v5 = 0LL;
  v16 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  if ( !GetSystemDirectoryW(Buffer, 0x104u) )
  {
    LastError = GetLastError();
    v8 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v9 = v8;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v8);
    goto LABEL_17;
  }
  v8 = StringCchLengthW((const unsigned __int16 *)Buffer, 0x104uLL, &v18);
  v9 = v8;
  if ( v8 < 0 )
    goto LABEL_3;
  v10 = v18;
  if ( *((_WORD *)&v20[2] + v18 + 1) == 92 || *((_WORD *)&v20[2] + v18 + 1) == 47 )
    v10 = v18 - 1;
  v11 = STRAPI_CreateN((const unsigned __int16 *)Buffer, v10, &v15);
  v9 = v11;
  if ( v11 >= 0 )
  {
    if ( *Src == 92 )
      ++Src;
    v12 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(Src);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v5 = v15;
      v6 = v17;
      v13 = STRAPI_MultiCat(&v16, 3u, v15, v20, v17);
      v9 = v13;
      if ( v13 >= 0 )
      {
        *a2 = v16;
      }
      else
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v13);
        v4 = v16;
      }
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v12);
      v5 = v15;
      v6 = v17;
    }
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v11);
    v5 = v15;
  }
LABEL_17:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v6 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v6);
  if ( v5 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v5);
  if ( v4 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v4);
  return v9;
}

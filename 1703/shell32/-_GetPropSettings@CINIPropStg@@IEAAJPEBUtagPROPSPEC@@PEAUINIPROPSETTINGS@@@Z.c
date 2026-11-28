/*
 * XREFs of ?_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z @ 0x180341A88
 * Callers:
 *     ?_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x180199AF4 (-_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?DeleteMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@@Z @ 0x180340990 (-DeleteMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@@Z.c)
 *     ?_WriteProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@AEBUtagPROPVARIANT@@@Z @ 0x180341B88 (-_WriteProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@AEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z @ 0x1803410F4 (-ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z.c)
 */

__int64 __fastcall CINIPropStg::_GetPropSettings(
        CINIPropStg *this,
        const struct tagPROPSPEC *a2,
        struct INIPROPSETTINGS *a3)
{
  __int64 result; // rax
  WCHAR SubKey[16]; // [rsp+20h] [rbp-48h] BYREF

  memset_0(a3, 0, 0x192uLL);
  if ( a2->ulKind )
  {
    if ( a2->propid - 2 > 0x7FFFFFFD )
    {
      return 1LL;
    }
    else if ( !*((_QWORD *)this + 18)
           || (int)StringCchPrintfW(SubKey, 15LL, L"%d") < 0
           || (result = ReadIniPropSettingsFromReg(*((HKEY *)this + 18), SubKey, a3), (int)result < 0) )
    {
      result = StringCchCopyW((char *)a3, 100LL, (char *)this + 56);
      if ( (int)result >= 0 )
        return StringCchPrintfW((unsigned __int16 *)a3 + 100, 100LL, L"Prop%d", a2->propid);
    }
  }
  else
  {
    result = StringCchCopyW((char *)a3, 100LL, (char *)this + 56);
    if ( (int)result >= 0 )
      return StringCchCopyW((char *)a3 + 200, 100LL, (char *)a2->lpwstr);
  }
  return result;
}

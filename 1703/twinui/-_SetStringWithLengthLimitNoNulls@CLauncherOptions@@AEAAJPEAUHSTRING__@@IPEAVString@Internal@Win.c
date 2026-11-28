/*
 * XREFs of ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z @ 0x1801D2924
 * Callers:
 *     ?put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1801D3FC0 (-put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1801D4260 (-put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1801D42B0 (-put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1801D4350 (-put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800B149C (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1801BDB78 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x1801BDBBC (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 */

__int64 __fastcall CLauncherOptions::_SetStringWithLengthLimitNoNulls(
        CLauncherOptions *this,
        HSTRING hstrValue,
        UINT32 ulMaxLength,
        Windows::Internal::String *pstrToSet)
{
  unsigned int v7; // edi
  HSTRING__ **v8; // rax
  HSTRING__ *hstring; // rdx
  BOOL hasEmbedNull[2]; // [rsp+20h] [rbp-38h] BYREF
  Windows::Internal::StringReference v12; // [rsp+28h] [rbp-30h] BYREF

  if ( WindowsIsStringEmpty(hstrValue) )
  {
    v7 = -2147024809;
    Windows::Internal::StringReference::StringReference(&v12, (const wchar_t (*)[29])L"Empty string is not allowed.");
LABEL_3:
    hstring = *v8;
    goto LABEL_10;
  }
  if ( WindowsGetStringLen(hstrValue) > ulMaxLength )
  {
    v7 = -2147024809;
    Windows::Internal::StringReference::StringReference(&v12, (const wchar_t (*)[24])L"The string is too long.");
    goto LABEL_3;
  }
  WindowsStringHasEmbeddedNull(hstrValue, hasEmbedNull);
  if ( !hasEmbedNull[0] )
  {
    *(_QWORD *)hasEmbedNull = hstrValue;
    return (unsigned int)Windows::Internal::String::Initialize(pstrToSet, (HSTRING *)hasEmbedNull);
  }
  v7 = -2147024809;
  if ( WindowsCreateStringReference(
         L"The string contains an embedded null which is not allowed.",
         0x3Au,
         &v12._header,
         &v12._hstring) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  hstring = v12._hstring;
LABEL_10:
  RoOriginateError(2147942487LL, hstring);
  return v7;
}

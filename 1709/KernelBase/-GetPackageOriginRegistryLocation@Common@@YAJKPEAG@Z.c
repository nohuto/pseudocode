/*
 * XREFs of ?GetPackageOriginRegistryLocation@Common@@YAJKPEAG@Z @ 0x18004CE00
 * Callers:
 *     ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x18004EEF8 (-GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z.c)
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18004DD08 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::GetPackageOriginRegistryLocation(Common *this, unsigned __int16 *a2, unsigned __int16 *a3)
{
  int v4; // eax
  int v5; // ebp
  __int64 v6; // rdi
  int StringValue; // eax
  char *v8; // rsi
  unsigned __int16 v9; // ax
  int v11; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+18h] BYREF

  hKey = 0LL;
  v4 = Common::RegistryKey::Open(
         (Common::RegistryKey *)&hKey,
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Origins",
         0x20119u);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x28,
      (unsigned int)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
      (const char *)(unsigned int)v4,
      v11);
  }
  else
  {
    v6 = 260LL;
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    L"RedirectionKey",
                    0x104u,
                    &v14,
                    a2,
                    0LL);
    v5 = StringValue;
    if ( StringValue == -2147024894 )
    {
      v5 = 0;
      v8 = (char *)((char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Origins" - (char *)a2);
      while ( v6 != -2147483386 )
      {
        v9 = *(unsigned __int16 *)((char *)a2 + (_QWORD)v8);
        if ( !v9 )
          break;
        *a2++ = v9;
        if ( !--v6 )
        {
          --a2;
          v5 = -2147024774;
          break;
        }
      }
      *a2 = 0;
      if ( v5 >= 0 )
        goto LABEL_9;
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2D,
        (unsigned int)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
        (const char *)(unsigned int)v5,
        v12);
    }
    else
    {
      if ( StringValue >= 0 )
      {
LABEL_9:
        v5 = 0;
        goto LABEL_10;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x31,
        (unsigned int)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
        (const char *)(unsigned int)StringValue,
        v12);
    }
  }
LABEL_10:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)v5;
}

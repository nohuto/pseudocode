/*
 * XREFs of ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180088D50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085620 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180087644 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18008A624 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        HSTRING *a2)
{
  int String; // eax
  unsigned int v5; // ebx
  int v6; // ecx
  _DWORD *v7; // rax
  wchar_t *v8; // rcx
  HSTRING *v9; // r8
  DWORD pdwValue[2]; // [rsp+38h] [rbp-D0h] BYREF
  SystemSettings::DataModel *v12; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+48h] [rbp-C0h]
  __int64 v14; // [rsp+50h] [rbp-B8h]
  __int64 v15; // [rsp+58h] [rbp-B0h]
  unsigned __int16 *v16[66]; // [rsp+68h] [rbp-A0h] BYREF

  v15 = -2LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  LOWORD(v16[0]) = 0;
  pdwValue[0] = 0;
  String = SLGetWindowsInformationDWORD(L"ConsumeAddonPolicySet", pdwValue);
  v5 = String;
  if ( String < 0 )
    goto LABEL_2;
  if ( pdwValue[0] )
  {
    v7 = (_DWORD *)*((_QWORD *)this + 31);
    if ( *v7 )
    {
      if ( !(unsigned int)BrandingLoadStringForEdition(L"Basebrd", 12LL, (unsigned int)v7[1], v16, 260) )
      {
        v5 = -2147467259;
        v6 = -2147467259;
        goto LABEL_14;
      }
      if ( *(_DWORD *)(*((_QWORD *)this + 31) + 8LL) == 2 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
        v8 = L"SystemSettings_Activation_SubscriptionExpired";
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
        v8 = L"SystemSettings_Activation_SubscriptionActive";
      }
      v14 = -1LL;
      v13 = -1LL;
      String = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                 (SystemSettings::DataModel *)v8,
                 (STRSAFE_LPWSTR *)&v12,
                 v16);
      v5 = String;
      if ( String < 0
        || (String = SystemSettings::DataModel::WindowsCreateString(v12, (const unsigned __int16 *)a2, v9),
            v5 = String,
            String < 0) )
      {
LABEL_2:
        v6 = String;
LABEL_14:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
      }
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return v5;
}

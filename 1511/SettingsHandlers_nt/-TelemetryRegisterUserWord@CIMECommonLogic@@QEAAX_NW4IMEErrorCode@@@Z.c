/*
 * XREFs of ?TelemetryRegisterUserWord@CIMECommonLogic@@QEAAX_NW4IMEErrorCode@@@Z @ 0x1801102A0
 * Callers:
 *     ?RegisterUserWord@CIMECommonLogic@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0I@Z @ 0x18010C65C (-RegisterUserWord@CIMECommonLogic@@QEAAXAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 * Callees:
 *     ??$UserWordRegistered@AEAPEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAXAEAPEBDAEA_N0@Z @ 0x180106EDC (--$UserWordRegistered@AEAPEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAXAEAPEBDAEA_N0@Z.c)
 */

BOOLEAN __fastcall CIMECommonLogic::TelemetryRegisterUserWord(__int64 a1, char a2, int a3)
{
  int v3; // r8d
  int v4; // r8d
  const CHAR *v5; // rax
  __int64 v6; // rax
  const CHAR *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  const CHAR *v13; // [rsp+30h] [rbp+10h] BYREF
  char v14; // [rsp+38h] [rbp+18h] BYREF
  LPCSTR v15; // [rsp+48h] [rbp+28h] BYREF

  v14 = a2;
  v13 = MultiByteStr;
  if ( !a2 )
  {
    v3 = a3 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
          v5 = "InvalidCharacter";
        else
          v5 = "GenericError";
      }
      else
      {
        v5 = "TooLongReading";
      }
    }
    else
    {
      v5 = "TooLongWord";
    }
    v13 = v5;
  }
  v6 = *(_QWORD *)(a1 + 8) - *(_QWORD *)&CLSID_CImeSettingsJpn.Data1;
  if ( !v6 )
    v6 = *(_QWORD *)(a1 + 16) - *(_QWORD *)CLSID_CImeSettingsJpn.Data4;
  if ( v6 )
  {
    v8 = *(_QWORD *)(a1 + 8) - *(_QWORD *)&CLSID_CImeSettingsKor.Data1;
    if ( !v8 )
      v8 = *(_QWORD *)(a1 + 16) - *(_QWORD *)CLSID_CImeSettingsKor.Data4;
    if ( v8 )
    {
      v9 = *(_QWORD *)(a1 + 8) - qword_18039AFD0;
      if ( !v9 )
        v9 = *(_QWORD *)(a1 + 16) - qword_18039AFD8;
      if ( v9 )
      {
        v10 = *(_QWORD *)(a1 + 8) - 0x4D397D69FDB3C379LL;
        if ( *(_QWORD *)(a1 + 8) == 0x4D397D69FDB3C379LL )
          v10 = *(_QWORD *)(a1 + 16) + 0x41F8FF4FDE598A47LL;
        if ( v10 )
        {
          v11 = *(_QWORD *)(a1 + 8) - 0x49F4E734557D33F4LL;
          if ( *(_QWORD *)(a1 + 8) == 0x49F4E734557D33F4LL )
            v11 = *(_QWORD *)(a1 + 16) - 0x1E7B354D950F368BLL;
          v7 = "ChtQuick";
          if ( v11 )
            v7 = "Other";
        }
        else
        {
          v7 = "ChtChangJie";
        }
      }
      else
      {
        v7 = "ChtBopomofo";
      }
    }
    else
    {
      v7 = "Korean";
    }
  }
  else
  {
    v7 = "Japanese";
  }
  v15 = v7;
  return ImeSettingsTraceLoggingTelemetry::UserWordRegistered<char const * &,bool &,char const * &>(
           &v15,
           (__int64)&v14,
           &v13);
}

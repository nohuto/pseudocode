/*
 * XREFs of ?GenerateNewId@AdvertisingIdHelpers@@YAJPEAGI@Z @ 0x180284AAC
 * Callers:
 *     ?GenerateAndWriteNewIdToRegistry@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z @ 0x1802849E4 (-GenerateAndWriteNewIdToRegistry@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

RPC_STATUS __fastcall AdvertisingIdHelpers::GenerateNewId(wchar_t *Buffer, unsigned __int16 *a2)
{
  RPC_STATUS result; // eax
  int v4; // eax
  int v5; // ebx
  int v6; // [rsp+20h] [rbp-48h]
  int v7; // [rsp+28h] [rbp-40h]
  int v8; // [rsp+30h] [rbp-38h]
  UUID Uuid; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  result = UuidCreate(&Uuid);
  if ( !result || result == 1824 )
  {
    v8 = *(_DWORD *)&Uuid.Data4[4];
    v7 = *(_DWORD *)Uuid.Data4;
    v6 = *(_DWORD *)&Uuid.Data2;
    v4 = StringCchPrintfW(Buffer, 33LL, L"%08x%08x%08x%08x", Uuid.Data1, v6, v7, v8);
    v5 = v4;
    if ( v4 >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x59,
        (__int64)"onecoreuap\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  else if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}

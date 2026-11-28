/*
 * XREFs of ?_GetTicketFromUserId@CAuthenticationManager@@AEAAJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PEAPEAG@Z @ 0x180318E3C
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x180318BC0 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1801A52B0 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAuthenticationManager::_GetTicketFromUserId(__int64 a1, __int64 *a2, unsigned __int16 **a3)
{
  __int64 v4; // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rbx
  HRESULT v9; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-60h]
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  int v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  HSTRING newString; // [rsp+50h] [rbp-30h] BYREF
  HSTRING trimString[4]; // [rsp+58h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *a2;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v19);
  if ( v6 >= 0 )
  {
    v7 = v19;
    if ( v19 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, 0LL, &v18);
      if ( v6 >= 0 )
      {
        v17 = 0;
        v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 64LL))(v18, &v17);
        if ( v6 >= 0 )
        {
          v6 = v17;
          if ( v17 >= 0 )
          {
            v8 = v18;
            WindowsDeleteString(0LL);
            string = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 48LL))(v8, &string);
            if ( v6 >= 0 )
            {
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)trimString,
                (const WCHAR *)CAuthenticationManager::c_pszTokenTrimEnd);
              v9 = WindowsTrimStringEnd(string, trimString[0], &newString);
              v6 = Windows::Internal::String::FreeAndAssignOnSuccess(v9, newString, &string);
              if ( v6 >= 0 )
              {
                StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                v13 = -1LL;
                do
                  ++v13;
                while ( StringRawBuffer[v13] );
                v6 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, StringRawBuffer, v13, v15, a3);
              }
            }
            Windows::Internal::String::~String(&string);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    else
    {
      v6 = -2147024883;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (unsigned int)v6;
}

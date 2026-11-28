/*
 * XREFs of ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x18021B2EC
 * Callers:
 *     ?RefreshUsageData@CExtensionListItem@@UEAAJXZ @ 0x18021A740 (-RefreshUsageData@CExtensionListItem@@UEAAJXZ.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x18021AE1C (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     UAGetLoggerIDByContractID @ 0x18020A27C (UAGetLoggerIDByContractID.c)
 *     UAQueryEntry @ 0x18020AFB0 (UAQueryEntry.c)
 */

__int64 __fastcall CExtensionListItem::_GetMFURank(CExtensionListItem *this, double *a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v7; // rdi
  PCWSTR v8; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v11; // [rsp+28h] [rbp-48h] BYREF
  int v12; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v13[9]; // [rsp+34h] [rbp-3Ch] BYREF
  GUID v14; // [rsp+58h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 4);
  string = 0LL;
  *a2 = 0.0;
  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v2 + 56LL))(v2, &string);
  if ( v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( (int)UAGetLoggerIDByContractID((__int64)StringRawBuffer, &v14) >= 0 )
    {
      v7 = *((_QWORD *)this + 4);
      v11 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 72LL))(v7, &v11);
      if ( v5 >= 0 )
      {
        v12 = 36;
        memset_0(v13, 0, 0x20uLL);
        v13[0] = 16;
        v8 = WindowsGetStringRawBuffer(v11, 0LL);
        if ( (int)UAQueryEntry(&v14, (__int64)v8, (__int64)&v12) >= 0 )
          *a2 = *(float *)&v13[1];
      }
      Windows::Internal::String::~String(&v11);
    }
  }
  Windows::Internal::String::~String(&string);
  return (unsigned int)v5;
}

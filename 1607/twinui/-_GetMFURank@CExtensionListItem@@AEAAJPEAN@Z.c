/*
 * XREFs of ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x180589238
 * Callers:
 *     ?RefreshUsageData@CExtensionListItem@@UEAAJXZ @ 0x1805888C0 (-RefreshUsageData@CExtensionListItem@@UEAAJXZ.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x180588E7C (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x1800322BC (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180588C98 (-UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 */

__int64 __fastcall CExtensionListItem::_GetMFURank(CExtensionListItem *this, double *a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  char *StringRawBuffer; // rax
  __int64 v7; // rcx
  const unsigned __int16 *v8; // rax
  HSTRING v10; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h] BYREF
  int v12; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v13[9]; // [rsp+34h] [rbp-3Ch] BYREF
  struct _GUID v14; // [rsp+58h] [rbp-18h] BYREF

  string = 0LL;
  v3 = *((_QWORD *)this + 4);
  *a2 = 0.0;
  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v3 + 56LL))(v3, &string);
  if ( v5 >= 0 )
  {
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    if ( (int)UAGetLoggerIDByContractID(StringRawBuffer, &v14) >= 0 )
    {
      v7 = *((_QWORD *)this + 4);
      v10 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 72LL))(v7, &v10);
      if ( v5 >= 0 )
      {
        v12 = 36;
        memset_0(v13, 0, 0x20uLL);
        v13[0] = 16;
        v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v10, 0LL);
        if ( (int)UAQueryEntry(&v14, v8, (struct tagUEMINFO *)&v12) >= 0 )
          *a2 = *(float *)&v13[1];
      }
      Windows::Internal::String::~String(&v10);
    }
  }
  Windows::Internal::String::~String(&string);
  return (unsigned int)v5;
}

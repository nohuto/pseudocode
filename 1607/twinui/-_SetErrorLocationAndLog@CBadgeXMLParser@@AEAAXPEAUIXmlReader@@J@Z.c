/*
 * XREFs of ?_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x1803EF570
 * Callers:
 *     ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x1802700E8 (-_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     Template_zqqzdd @ 0x1803EF69C (Template_zqqzdd.c)
 *     ?GetNotificationID@CBadgeMetadata@@UEAAJPEAI@Z @ 0x1803EF8A0 (-GetNotificationID@CBadgeMetadata@@UEAAJPEAI@Z.c)
 */

void __fastcall CBadgeXMLParser::_SetErrorLocationAndLog(CBadgeXMLParser *this, struct IXmlReader *a2, char a3)
{
  __int64 v6; // rcx
  int v7; // edx
  int v8; // ecx
  LPWSTR ppwsz; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp-10h]
  unsigned int v12; // [rsp+90h] [rbp+30h] BYREF
  int v13; // [rsp+98h] [rbp+38h] BYREF
  const wchar_t *v14; // [rsp+A8h] [rbp+48h] BYREF

  v14 = L"*UNKNOWN*";
  if ( a2 )
  {
    *((_DWORD *)this + 8) = -1;
    *((_DWORD *)this + 9) = -1;
    if ( ((int (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->GetLineNumber)(a2, &v12) >= 0 )
      *((_DWORD *)this + 8) = v12;
    if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetLinePosition)(a2, &v13) >= 0 )
      *((_DWORD *)this + 9) = v13;
    ((void (__fastcall *)(struct IXmlReader *, const wchar_t **, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v14, 0LL);
  }
  ppwsz = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
  v6 = *((_QWORD *)this + 2);
  v10 = -1LL;
  v11 = -1LL;
  SHStrDupW(*(LPCWSTR *)(v6 + 40), &ppwsz);
  CBadgeMetadata::GetNotificationID((CBadgeMetadata *)(*((_QWORD *)this + 2) + 24LL), &v12);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
    Template_zqqzdd(v8, v7, (_DWORD)ppwsz, v12, a3, (__int64)v14, *((_DWORD *)this + 8), *((_DWORD *)this + 9));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
}

/*
 * XREFs of ?_FindFolderTypeFromCanonicalNameCB@@YAHPEBU_GUID@@PEBQEAUIFolderTypeDescription@@PEAX@Z @ 0x1800436F0
 * Callers:
 *     ?s_EnumCallback@?$CStructHashTable@U_GUID@@PEAUIFolderTypeDescription@@@@CAHPEBEI0IPEAX@Z @ 0x1800436C0 (-s_EnumCallback@-$CStructHashTable@U_GUID@@PEAUIFolderTypeDescription@@@@CAHPEBEI0IPEAX@Z.c)
 * Callees:
 *     ?GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180043910 (-GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _FindFolderTypeFromCanonicalNameCB(const struct _GUID *a1, CFolderTypeDescription **a2, char *a3)
{
  unsigned int v5; // edi
  CFolderTypeDescription *v6; // rcx
  int (*v7)(CFolderTypeDescription *__hidden, unsigned __int16 **); // rax
  int v8; // eax
  LPCWSTR pszStr1; // [rsp+20h] [rbp-18h] BYREF

  v5 = 1;
  if ( a3 )
  {
    v6 = *a2;
    v7 = *(int (**)(CFolderTypeDescription *__hidden, unsigned __int16 **))(*(_QWORD *)*a2 + 48LL);
    v8 = v7 == CFolderTypeDescription::GetCanonicalName
       ? CFolderTypeDescription::GetCanonicalName(v6, (unsigned __int16 **)&pszStr1)
       : ((__int64 (__fastcall *)(CFolderTypeDescription *, LPCWSTR *))v7)(v6, &pszStr1);
    if ( v8 >= 0 )
    {
      if ( !StrCmpICW(pszStr1, *(LPCWSTR *)a3) )
      {
        v5 = 0;
        *(struct _GUID *)(a3 + 8) = *a1;
      }
      CoTaskMemFree((LPVOID)pszStr1);
    }
  }
  return v5;
}

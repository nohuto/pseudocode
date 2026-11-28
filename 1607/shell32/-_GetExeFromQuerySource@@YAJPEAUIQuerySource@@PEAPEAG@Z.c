/*
 * XREFs of ?_GetExeFromQuerySource@@YAJPEAUIQuerySource@@PEAPEAG@Z @ 0x18007E210
 * Callers:
 *     ?GetExeString@@YAXPEBG0PEAUHKEY__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800A6948 (-GetExeString@@YAXPEBG0PEAUHKEY__@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetExeFromQuerySource(struct IQuerySource *a1, unsigned __int16 **a2)
{
  int StringByKeyW; // ebx
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r9
  HKEY hkAssoc; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pcchOut[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    StringByKeyW = (**(__int64 (__fastcall ***)(struct IQuerySource *, GUID *, __int64 *))a1)(
                     a1,
                     &GUID_d960050c_f4e1_4294_ac4b_598913605923,
                     &v9);
    if ( StringByKeyW >= 0 )
    {
      StringByKeyW = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v9 + 32LL))(
                       v9,
                       131097LL,
                       &hkAssoc);
      if ( StringByKeyW >= 0 )
      {
        pcchOut[0] = 260;
        StringByKeyW = AssocQueryStringByKeyW(0x40u, ASSOCSTR_EXECUTABLE, hkAssoc, L"open", pszOut, pcchOut);
        if ( StringByKeyW >= 0 )
        {
          v6 = -1LL;
          do
            ++v6;
          while ( pszOut[v6] );
          StringByKeyW = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, (unsigned int)pszOut, v6);
        }
        RegCloseKey(hkAssoc);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  }
  else
  {
    return (unsigned int)-2147024894;
  }
  return (unsigned int)StringByKeyW;
}

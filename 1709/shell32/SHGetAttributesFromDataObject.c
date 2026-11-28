/*
 * XREFs of SHGetAttributesFromDataObject @ 0x1801ECE80
 * Callers:
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x1801FE890 (-_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x1801B9E38 (-DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801BFE24 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 */

HRESULT __stdcall SHGetAttributesFromDataObject(
        IDataObject *pdo,
        DWORD dwAttributeMask,
        DWORD *pdwAttributes,
        UINT *pcItems)
{
  DWORD v5; // eax
  UINT v6; // ecx
  HRESULT v7; // r14d
  UINT v11; // eax
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 Src; // [rsp+38h] [rbp-20h] BYREF
  UINT v15; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( pdo )
  {
    Src = 0LL;
    v15 = 0;
    LOWORD(v11) = dword_1805F3890;
    if ( !dword_1805F3890 )
    {
      v11 = RegisterClipboardFormatW(L"DataObjectAttributes");
      dword_1805F3890 = v11;
    }
    if ( (int)DataObj_GetBlob(pdo, v11, &Src, 0xCu) < 0 || ((unsigned int)Src & dwAttributeMask) != dwAttributeMask )
    {
      LODWORD(Src) = dwAttributeMask | 0x2044003B | Src;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(pdo, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v13) < 0 )
      {
        v7 = 1;
      }
      else
      {
        (*(void (__fastcall **)(__int64, UINT *))(*(_QWORD *)v13 + 56LL))(v13, &v15);
        if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v13 + 48LL))(
               v13,
               3LL,
               (unsigned int)Src,
               (char *)&Src + 4) >= 0
          || (*(int (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v13 + 48LL))(
               v13,
               1LL,
               (unsigned int)Src,
               (char *)&Src + 4) >= 0 )
        {
          DataObj_SetBlob(pdo, dword_1805F3890, &Src, 0xCuLL);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    v6 = v15;
    v5 = HIDWORD(Src) & dwAttributeMask;
  }
  if ( pdwAttributes )
    *pdwAttributes = v5;
  if ( pcItems )
    *pcItems = v6;
  return v7;
}

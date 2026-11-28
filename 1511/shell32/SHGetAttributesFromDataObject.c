/*
 * XREFs of SHGetAttributesFromDataObject @ 0x180247040
 * Callers:
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x180251840 (-_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     DataObj_GetBlob @ 0x1804F70B4 (DataObj_GetBlob.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 */

HRESULT __stdcall SHGetAttributesFromDataObject(
        IDataObject *pdo,
        DWORD dwAttributeMask,
        DWORD *pdwAttributes,
        UINT *pcItems)
{
  DWORD v5; // eax
  UINT v6; // ecx
  HRESULT v7; // r12d
  UINT v11; // eax
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-20h] BYREF
  int v15; // [rsp+2Ch] [rbp-1Ch] BYREF
  UINT v16; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( pdo )
  {
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v11 = dword_18070E008;
    if ( !dword_18070E008 )
    {
      v11 = RegisterClipboardFormatW(L"DataObjectAttributes");
      dword_18070E008 = v11;
    }
    if ( (int)DataObj_GetBlob(pdo, v11, &v14, 12LL) < 0 || (v14 & dwAttributeMask) != dwAttributeMask )
    {
      v14 |= dwAttributeMask | 0x2044003B;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(pdo, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v13) < 0 )
      {
        v7 = 1;
      }
      else
      {
        (*(void (__fastcall **)(__int64, UINT *))(*(_QWORD *)v13 + 56LL))(v13, &v16);
        if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v13 + 48LL))(v13, 3LL, v14, &v15) >= 0
          || (*(int (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v13 + 48LL))(v13, 1LL, v14, &v15) >= 0 )
        {
          DataObj_SetBlob(pdo, (unsigned int)dword_18070E008, &v14, 12LL);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    v6 = v16;
    v5 = v15 & dwAttributeMask;
  }
  if ( pdwAttributes )
    *pdwAttributes = v5;
  if ( pcItems )
    *pcItems = v6;
  return v7;
}

/*
 * XREFs of GetSqmableFileName @ 0x180256630
 * Callers:
 *     SHELL32_GetSqmableFileName @ 0x1802C1080 (SHELL32_GetSqmableFileName.c)
 * Callees:
 *     SHSimpleItemFromAttributes @ 0x180025E60 (SHSimpleItemFromAttributes.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetAppPathFromLink @ 0x1800B94F0 (GetAppPathFromLink.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_180256560 @ 0x180256560 (sub_180256560.c)
 */

__int64 __fastcall GetSqmableFileName(LPCWSTR pszPath, char *a2, unsigned int a3)
{
  __int64 v3; // r15
  unsigned int v5; // esi
  int v6; // r14d
  const WCHAR *v7; // rbp
  const WCHAR *v8; // rcx
  char *FileNameW; // rax
  struct IShellItem *v11; // [rsp+20h] [rbp-268h] BYREF
  int v12; // [rsp+28h] [rbp-260h] BYREF
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-258h] BYREF

  v3 = a3;
  v5 = 0;
  v6 = 0;
  v7 = pszPath;
  if ( (int)SHSimpleItemFromAttributes(pszPath, 0x80u, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v11) < 0 )
    goto LABEL_12;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v11->lpVtbl->GetAttributes)(v11, 0x10000LL, &v12) < 0
    || (v12 & 0x10000) == 0 )
  {
    v8 = v7;
    goto LABEL_7;
  }
  if ( (int)GetAppPathFromLink(v11, v13, 260) >= 0 )
  {
    v7 = v13;
    v8 = v13;
LABEL_7:
    v6 = sub_180256560(v8);
  }
  ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
  if ( (unsigned int)(v6 - 1) <= 1 )
  {
    FileNameW = (char *)PathFindFileNameW(v7);
    if ( FileNameW )
    {
      if ( (int)StringCchCopyW(a2, v3, FileNameW) >= 0 )
        return 1;
    }
  }
LABEL_12:
  if ( (_DWORD)v3 )
    *(_WORD *)a2 = 0;
  return v5;
}

/*
 * XREFs of ?IsFileRestrictedByPolicyOrSystemMetrics@CStartMenuGroupPolicyFilter@@MEAAJPEBG@Z @ 0x1804AC9B0
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CStartMenuGroupPolicyFilter::IsFileRestrictedByPolicyOrSystemMetrics(
        LPWSTR *this,
        const unsigned __int16 *a2)
{
  char *v3; // rdi
  unsigned int v5; // esi
  unsigned int v6; // ebp
  _QWORD *v7; // rcx
  __int64 v8; // rax
  unsigned int (__fastcall *v9)(_QWORD); // rbx
  const WCHAR *v10; // rdx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  v3 = (char *)(this + 3);
  v5 = 1;
  v6 = 0;
  while ( 1 )
  {
    v7 = (_QWORD *)*((_QWORD *)v3 - 1);
    v8 = *v7 - *(_QWORD *)&VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data1;
    if ( *v7 == *(_QWORD *)&VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data1 )
      v8 = v7[1] - *(_QWORD *)VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data4;
    if ( v8 && (unsigned int)SHWindowsPolicy(v7)
      || *(_DWORD *)v3 != -1 && !GetSystemMetrics(*(_DWORD *)v3)
      || (v9 = (unsigned int (__fastcall *)(_QWORD))*((_QWORD *)v3 + 1)) != 0LL && v9(*((_QWORD *)v3 + 1)) )
    {
      if ( !*((_QWORD *)v3 + 5) && (int)SHGetFolderPathEx(*((_QWORD *)v3 + 3), 0x4000LL, 0LL, pszPath, 260) >= 0 )
      {
        v10 = (const WCHAR *)*((_QWORD *)v3 + 4);
        if ( v10 )
          PathAppendW(pszPath, v10);
        g_pfn_Str_SetPtrW(&this[7 * v6 + 8], pszPath);
      }
      if ( *((_QWORD *)v3 + 5)
        && (*((unsigned int (__fastcall **)(const unsigned __int16 *, _QWORD))v3 + 2))(a2, *((_QWORD *)v3 + 5)) )
      {
        break;
      }
    }
    ++v6;
    v3 += 56;
    if ( v6 >= 8 )
      return v5;
  }
  return 0;
}

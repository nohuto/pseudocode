/*
 * XREFs of ?_SetFile@CShellExecute@@AEAAXPEBGH@Z @ 0x18004B724
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004A81C (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     DoEnvironmentSubstW @ 0x18001D830 (DoEnvironmentSubstW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall CShellExecute::_SetFile(CShellExecute *this, const unsigned __int16 *a2, int a3)
{
  WCHAR *v6; // rsi
  const WCHAR *v7; // rdi
  int v8; // eax
  __int64 v9; // rbx
  LPWSTR i; // rbx
  int v11; // eax
  const unsigned __int16 *v12; // r8
  unsigned __int16 *v13; // rcx
  LPWSTR v14; // rax

  if ( !a2 || !*a2 )
  {
    if ( *((_QWORD *)this + 9) )
      goto LABEL_9;
    v12 = (const unsigned __int16 *)((char *)this + 752);
    v13 = (unsigned __int16 *)((char *)this + 1272);
LABEL_24:
    StringCchCopyW(v13, 0x824uLL, v12);
    goto LABEL_9;
  }
  v6 = (WCHAR *)((char *)this + 1272);
  StringCchCopyW((unsigned __int16 *)this + 636, 0x824uLL, a2);
  if ( !*((_DWORD *)this + 45) && (UrlIsW(a2, URLIS_URL) || *v6 == 58 && v6[1] == 58 && v6[2] == 123) )
  {
    *((_DWORD *)this + 47) = 1;
    *((_DWORD *)this + 46) = 1;
  }
  if ( (*((_DWORD *)this + 44) & 0x200) != 0 )
    DoEnvironmentSubstW(v6, 0x824u);
  if ( a3 )
  {
    v11 = lstrlenW(a2);
    v13 = (unsigned __int16 *)((char *)this + 5440);
    v12 = &a2[v11 + 1];
    goto LABEL_24;
  }
LABEL_9:
  v7 = (const WCHAR *)((char *)this + 1272);
  PathUnquoteSpacesW((LPWSTR)this + 636);
  v8 = lstrlenW((LPCWSTR)this + 636);
  v9 = v8;
  if ( v8 > 3 && (PathGetDriveNumberW(v7) != -1 || PathIsUNCW(v7)) )
  {
    for ( i = (LPWSTR)&v7[v9 - 1]; *i == 46; i = CharPrevW(v7, i) )
      ;
    if ( *i == 47 )
    {
      v14 = CharPrevW(v7, i);
      if ( i[1] != 46 && *v14 != 92 && *v14 != 47 )
        *i = 0;
    }
    else if ( i[1] == 46 )
    {
      i[1] = 0;
    }
  }
}

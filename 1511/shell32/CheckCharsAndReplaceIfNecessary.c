/*
 * XREFs of CheckCharsAndReplaceIfNecessary @ 0x1804FA378
 * Callers:
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x1804D4F98 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x1804DE084 (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetValidSubstitute@@YAGPEBG0@Z @ 0x1804F9EF4 (-GetValidSubstitute@@YAGPEBG0@Z.c)
 *     ?IsValidChar@@YAHGPEBG0@Z @ 0x1804FA00C (-IsValidChar@@YAHGPEBG0@Z.c)
 */

__int64 __fastcall CheckCharsAndReplaceIfNecessary(__int64 a1, WCHAR *a2)
{
  unsigned int v3; // r12d
  WCHAR ValidSubstitute; // r15
  int v5; // edi
  __int64 v6; // rbp
  WCHAR *v7; // r14
  WCHAR *v8; // rbx
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v11; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, LPVOID *, unsigned __int16 **))(*(_QWORD *)a1 + 24LL))(a1, &pv, &v11) >= 0 )
  {
    ValidSubstitute = GetValidSubstitute((const unsigned __int16 *)pv, v11);
    v5 = 0;
    if ( *a2 )
    {
      v6 = 0LL;
      v7 = a2;
      v8 = a2;
      while ( !(unsigned int)IsValidChar(*v7, (const unsigned __int16 *)pv, v11) )
      {
        v3 = 1;
        if ( ValidSubstitute )
        {
          *v8 = ValidSubstitute;
          goto LABEL_8;
        }
LABEL_9:
        v7 = &a2[++v6];
        if ( !*v7 )
          goto LABEL_10;
      }
      *v8 = *v7;
LABEL_8:
      ++v5;
      ++v8;
      goto LABEL_9;
    }
LABEL_10:
    a2[v5] = 0;
    CoTaskMemFree(pv);
    CoTaskMemFree(v11);
  }
  return v3;
}

/*
 * XREFs of ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z @ 0x18045B65C
 * Callers:
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x18045BFB4 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x180464A2C (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetValidSubstitute@@YAGPEBG0@Z @ 0x18045BA28 (-GetValidSubstitute@@YAGPEBG0@Z.c)
 *     ?IsValidChar@@YAHGPEBG0@Z @ 0x18045BB44 (-IsValidChar@@YAHGPEBG0@Z.c)
 */

__int64 __fastcall CheckCharsAndReplaceIfNecessary(struct IItemNameLimits *a1, unsigned __int16 *a2)
{
  unsigned int v3; // r12d
  unsigned __int16 ValidSubstitute; // r15
  int v5; // edi
  __int64 v6; // rbp
  unsigned __int16 *v7; // r14
  unsigned __int16 *v8; // rbx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 *v11; // [rsp+28h] [rbp-50h] BYREF

  v3 = 0;
  if ( ((int (__fastcall *)(struct IItemNameLimits *, LPVOID *, unsigned __int16 **))a1->lpVtbl->GetValidCharacters)(
         a1,
         &pv,
         &v11) >= 0 )
  {
    ValidSubstitute = GetValidSubstitute((const unsigned __int16 *)pv, v11);
    v5 = 0;
    if ( *a2 )
    {
      v6 = 0LL;
      v7 = a2;
      v8 = a2;
      while ( !IsValidChar(*v7, (const unsigned __int16 *)pv, v11) )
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

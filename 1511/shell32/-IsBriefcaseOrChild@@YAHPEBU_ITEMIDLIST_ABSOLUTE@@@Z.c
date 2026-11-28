/*
 * XREFs of ?IsBriefcaseOrChild@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003A890
 * Callers:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x18003A654 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x18044B564 (-_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ.c)
 * Callees:
 *     GetNamespaceCLSIDFromIDList @ 0x18003A924 (GetNamespaceCLSIDFromIDList.c)
 *     ILRemoveLastID @ 0x180111DD0 (ILRemoveLastID.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsBriefcaseOrChild(const ITEMIDLIST *a1)
{
  unsigned int v1; // ebx
  ITEMIDLIST *v2; // rdi
  __int64 v3; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  v2 = ILClone(a1);
  if ( v2 )
  {
    while ( 1 )
    {
      if ( (int)GetNamespaceCLSIDFromIDList(v2, v5) >= 0 )
      {
        v3 = v5[0] - *(_QWORD *)&CLSID_Briefcase.Data1;
        if ( v5[0] == *(_QWORD *)&CLSID_Briefcase.Data1 )
          v3 = v5[1] - *(_QWORD *)CLSID_Briefcase.Data4;
        if ( !v3 )
          break;
      }
      if ( !ILRemoveLastID(v2) )
        goto LABEL_7;
    }
    v1 = 1;
LABEL_7:
    CoTaskMemFree(v2);
  }
  return v1;
}

/*
 * XREFs of ?IsBriefcaseOrChild@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010CA28
 * Callers:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x18010BED0 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x180179678 (-_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ.c)
 * Callees:
 *     ILRemoveLastID @ 0x180101C00 (ILRemoveLastID.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     GetNamespaceCLSIDFromIDList @ 0x18010CABC (GetNamespaceCLSIDFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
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
        v3 = v5[0] - *(_QWORD *)&GUID_85bbd920_42a0_1069_a2e4_08002b30309d.Data1;
        if ( v5[0] == *(_QWORD *)&GUID_85bbd920_42a0_1069_a2e4_08002b30309d.Data1 )
          v3 = v5[1] - *(_QWORD *)GUID_85bbd920_42a0_1069_a2e4_08002b30309d.Data4;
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

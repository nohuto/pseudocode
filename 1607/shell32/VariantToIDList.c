/*
 * XREFs of VariantToIDList @ 0x1805563D4
 * Callers:
 *     ?SelectItem@CShellFolderView@@UEAAJPEAUtagVARIANT@@H@Z @ 0x1805035A0 (-SelectItem@CShellFolderView@@UEAAJPEAUtagVARIANT@@H@Z.c)
 *     ?AddToRecent@CShellDispatch@@UEAAJUtagVARIANT@@PEAG@Z @ 0x1805070A0 (-AddToRecent@CShellDispatch@@UEAAJUtagVARIANT@@PEAG@Z.c)
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x180507140 (-BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 *     ?ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z @ 0x1805073A0 (-ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z.c)
 *     ?NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x180507D60 (-NameSpace@CShellDispatch@@UEAAJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 *     ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180508BA4 (-GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     PropVariantToIDList @ 0x18028E274 (PropVariantToIDList.c)
 */

__int64 __fastcall VariantToIDList(__int64 a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0LL;
    if ( *(_WORD *)a1 == 16396 )
    {
      if ( *(_QWORD *)(a1 + 8) )
        a1 = *(_QWORD *)(a1 + 8);
    }
    return PropVariantToIDList((unsigned __int16 *)a1, a2);
  }
  return result;
}

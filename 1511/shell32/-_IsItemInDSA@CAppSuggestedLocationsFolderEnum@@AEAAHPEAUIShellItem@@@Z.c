/*
 * XREFs of ?_IsItemInDSA@CAppSuggestedLocationsFolderEnum@@AEAAHPEAUIShellItem@@@Z @ 0x1802E3110
 * Callers:
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z @ 0x1802E3008 (-_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROP.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::_IsItemInDSA(
        CAppSuggestedLocationsFolderEnum *this,
        struct IShellItem *a2)
{
  unsigned int v2; // esi
  int v5; // ebp
  _DWORD *v6; // rax
  _QWORD *ItemPtr; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  v5 = 0;
  do
  {
    v6 = (_DWORD *)*((_QWORD *)this + 4);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( v5 >= (int)v6 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 4), v5);
    if ( !((unsigned int (__fastcall *)(struct IShellItem *, _QWORD, __int64, _BYTE *))a2->lpVtbl->Compare)(
            a2,
            ItemPtr[1],
            0x10000000LL,
            v9) )
      v2 = 1;
    ++v5;
  }
  while ( !v2 );
  return v2;
}

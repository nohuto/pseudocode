/*
 * XREFs of ?OnFSNOTIFY@CBriefcaseViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1802F8C44
 * Callers:
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1802F9340 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ILIsParent @ 0x180093930 (ILIsParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?NOEFromSHCNE@@YAJ_J@Z @ 0x1802F8A40 (-NOEFromSHCNE@@YAJ_J@Z.c)
 *     ?_HandleFSNotifyForDefView@CBriefcaseViewCB@@AEAAJ_JPEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F993C (-_HandleFSNotifyForDefView@CBriefcaseViewCB@@AEAAJ_JPEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CBriefcaseViewCB::OnFSNOTIFY(
        CBriefcaseViewCB *this,
        __int64 a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        __int64 a4)
{
  const ITEMIDLIST *v7; // rcx
  unsigned int v8; // ebp
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rbx
  void *ppvOut; // [rsp+30h] [rbp-468h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-460h] BYREF
  WCHAR pszPath[520]; // [rsp+40h] [rbp-458h] BYREF

  if ( !*(_QWORD *)(*((_QWORD *)this + 11) + 968LL) || a4 == 0x8000 || a4 == 0x40000 )
    return 1LL;
  if ( a3 && (v7 = (const ITEMIDLIST *)*a3) != 0LL && v7->mkid.cb && SHGetPathFromIDListEx(v7, pszPath, 0x104u, 2) )
  {
    v8 = 1;
    if ( a4 == 0x20000 || a4 == 1 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( pszPath[v9] );
      SHGetPathFromIDListEx((LPCITEMIDLIST)a3[1], &pszPath[v9 + 1], 0x104u, 2);
    }
    v10 = *(_QWORD *)(*((_QWORD *)this + 11) + 968LL);
    v12 = (unsigned int)NOEFromSHCNE(a4);
    (*(void (__fastcall **)(__int64, WCHAR *, __int64, _BYTE *, _QWORD))(v11 + 72))(
      v10,
      pszPath,
      v12,
      v15,
      *((_QWORD *)this + 7));
    if ( (v15[0] & 1) != 0
      && IUnknown_QueryService(
           *((IUnknown **)this + 5),
           &IID_IFolderView,
           &GUID_000214e3_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 64LL))(ppvOut);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( ILIsParent(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 432LL), (LPCITEMIDLIST)*a3, 1)
      || (a4 == 1 || a4 == 0x20000)
      && ILIsParent(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 432LL), (LPCITEMIDLIST)a3[1], 1)
      || a4 == 4096 && ILIsEqual(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 432LL), (LPCITEMIDLIST)*a3) )
    {
      return (unsigned int)CBriefcaseViewCB::_HandleFSNotifyForDefView(this, a4, a3);
    }
  }
  else
  {
    return 1;
  }
  return v8;
}

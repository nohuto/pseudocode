/*
 * XREFs of ?_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z @ 0x180230858
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x18023069C (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     SHFileOperationEx @ 0x180246C78 (SHFileOperationEx.c)
 */

__int64 __fastcall CCDBurn::_DoDropOperation(CCDBurn *this, const ITEMIDLIST *a2, struct IDataObject *a3, int a4)
{
  int v5; // r14d
  HRESULT v8; // esi
  void *ppv; // [rsp+40h] [rbp-38h] BYREF

  v5 = (int)a3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 31LL, &WPP_c976f355a055615e20dd04c029177930_Traceguids);
  v8 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v8 >= 0 )
  {
    v8 = SHFileOperationEx(
           2 - (unsigned int)(a4 != 0),
           v5,
           0,
           (_DWORD)ppv,
           a4 == 0 ? 0x20000 : 0,
           *((_QWORD *)this + 88),
           0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}

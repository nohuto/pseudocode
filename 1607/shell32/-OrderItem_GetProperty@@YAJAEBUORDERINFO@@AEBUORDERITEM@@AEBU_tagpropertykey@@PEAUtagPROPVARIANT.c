/*
 * XREFs of ?OrderItem_GetProperty@@YAJAEBUORDERINFO@@AEBUORDERITEM@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18048B568
 * Callers:
 *     ?OrderItem_CompareByPropList@@YAHAEBUORDERITEM@@0AEBUORDERINFO@@@Z @ 0x18048B398 (-OrderItem_CompareByPropList@@YAHAEBUORDERITEM@@0AEBUORDERINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OrderItem_GetProperty(
        IShellFolder **a1,
        LPCITEMIDLIST *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  void *ppvItem; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  PropVariantClear(a4);
  ppvItem = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppvItem);
  v8 = SHCreateItemWithParent(0LL, a1[1], *a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)ppvItem + 104LL))(
           ppvItem,
           a3,
           a4);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 86LL;
  }
  else
  {
    v10 = 85LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"internal\\shell\\private\\inc\\orderinfo.h",
    (const char *)(unsigned int)v8);
LABEL_7:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppvItem);
  return v9;
}

/*
 * XREFs of ?GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z @ 0x180280AE0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x180159958 (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetItemToTranslate(CDefView *this, struct IItem **a2)
{
  int v2; // ebx
  int *v5; // rax
  const ITEMIDLIST **v6; // rsi
  int v7; // eax
  const ITEMIDLIST **ItemPtr; // rax
  int ItemFromPidl; // edi
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // r9
  __int64 v11; // rcx
  int v12; // eax
  int v13; // eax
  int *v14; // rax
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v5 = (int *)*((_QWORD *)this + 59);
  v6 = 0LL;
  if ( v5 )
    v7 = *v5;
  else
    v7 = 0;
  if ( v7 > 0 )
  {
    ItemPtr = (const ITEMIDLIST **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 59), 0);
    v6 = ItemPtr;
    if ( ItemPtr )
    {
      if ( ((_BYTE)ItemPtr[1] & 5) == 5 )
      {
        ItemFromPidl = CDefView::_GetItemFromPidl((IShellFolder **)this - 48, *ItemPtr, a2);
        if ( ItemFromPidl >= 0 )
          return (unsigned int)ItemFromPidl;
      }
    }
  }
  v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 104);
  v11 = 0LL;
  v16 = 0LL;
  if ( v10 )
  {
    v12 = (**v10)(v10, &GUID_59d6f31b_fa6b_4fba_8af3_197ff140c714, &v16);
    v11 = v16;
    ItemFromPidl = v12;
  }
  else
  {
    ItemFromPidl = -2147467259;
  }
  if ( ItemFromPidl < 0 )
    goto LABEL_14;
  if ( v11 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, struct IItem **))(*(_QWORD *)v11 + 24LL))(v11, a2);
    v11 = v16;
    ItemFromPidl = v13;
LABEL_14:
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( ItemFromPidl < 0 && v6 && ((_BYTE)v6[1] & 1) != 0 )
  {
    v14 = (int *)*((_QWORD *)this + 59);
    if ( v14 )
      v2 = *v14;
    if ( v2 == 1 )
      return (unsigned int)CDefView::_GetItemFromPidl((IShellFolder **)this - 48, *v6, a2);
  }
  return (unsigned int)ItemFromPidl;
}

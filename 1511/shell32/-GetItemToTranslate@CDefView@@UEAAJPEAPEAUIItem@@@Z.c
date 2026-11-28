/*
 * XREFs of ?GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z @ 0x1802AB140
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x1802B6E14 (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CDefView::GetItemToTranslate(CDefView *this, struct IItem **a2)
{
  int v2; // esi
  int *v5; // rax
  const struct _ITEMID_CHILD **v6; // r14
  int v7; // eax
  const struct _ITEMID_CHILD **ItemPtr; // rax
  int ItemFromPidl; // ebp
  __int64 (__fastcall ***v10)(_QWORD, GUID *, BOOL *); // rdi
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  int *v14; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF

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
    ItemPtr = (const struct _ITEMID_CHILD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 59), 0);
    v6 = ItemPtr;
    if ( ItemPtr )
    {
      if ( ((_BYTE)ItemPtr[1] & 5) == 5 )
      {
        ItemFromPidl = CDefView::_GetItemFromPidl((CDefView *)((char *)this - 384), *ItemPtr, a2);
        if ( ItemFromPidl >= 0 )
          return (unsigned int)ItemFromPidl;
      }
    }
  }
  v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, BOOL *))*((_QWORD *)this + 104);
  v11 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  if ( v10 )
  {
    v12 = (**v10)(v10, &GUID_59d6f31b_fa6b_4fba_8af3_197ff140c714, SecuritySet);
    v11 = *(_QWORD *)SecuritySet;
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
    v11 = *(_QWORD *)SecuritySet;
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
      return (unsigned int)CDefView::_GetItemFromPidl((CDefView *)((char *)this - 384), *v6, a2);
  }
  return (unsigned int)ItemFromPidl;
}

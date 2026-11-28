/*
 * XREFs of ?get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x1804A0A20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x18049FAD4 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x18049FB6C (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x18049FC3C (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CAccessible::get_accChild(CAccessible *this, struct tagVARIANT *a2, struct IDispatch **a3)
{
  __int64 result; // rax
  int v6; // ecx
  int v7; // ecx
  __int64 *v8; // rcx
  __int64 v9; // rax
  IRecordInfo *pRecInfo; // xmm1_8
  int v11[4]; // [rsp+30h] [rbp-48h] BYREF
  struct tagVARIANT v12; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  result = 2147614723LL;
  v6 = ((*((_DWORD *)this + 32) >> 1) & 7) - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 2 )
      {
        if ( ((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 120LL))(
                *((_QWORD *)this + 13),
                *((unsigned int *)this + 31)) & 8) != 0 )
        {
          result = CAccessible::_GetVariantFromChildIndex(
                     this,
                     *(HWND *)(*((_QWORD *)this + 13) + 16LL),
                     *((_DWORD *)this + 29),
                     &v12);
          if ( (int)result >= 0 )
          {
            result = (*(__int64 (__fastcall **)(_QWORD, struct tagVARIANT *, GUID *, struct IDispatch **))(**((_QWORD **)this + 11) + 72LL))(
                       *((_QWORD *)this + 11),
                       &v12,
                       &GUID_00020400_0000_0000_c000_000000000046,
                       a3);
            if ( (int)result < 0 )
              return 1LL;
          }
        }
        else
        {
          return 2147500034LL;
        }
      }
    }
    else if ( a2->vt != 3 || a2->lVal )
    {
      CAccessible::_GetChildFromVariant(this, a2, 0LL, v11);
      return CAccessible::_GetAccessibleItem((struct IMenuBand **)this, v11[0], a3);
    }
    else
    {
      *a3 = 0LL;
      return 2147942487LL;
    }
  }
  else
  {
    v8 = (__int64 *)*((_QWORD *)this + 5);
    if ( v8 )
    {
      v9 = *v8;
      pRecInfo = a2->pRecInfo;
      *(_OWORD *)&v12.vt = *(_OWORD *)&a2->vt;
      v12.pRecInfo = pRecInfo;
      return (*(__int64 (__fastcall **)(__int64 *, struct tagVARIANT *))(v9 + 72))(v8, &v12);
    }
  }
  return result;
}

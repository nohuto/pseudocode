/*
 * XREFs of CreateUniqueName @ 0x180266350
 * Callers:
 *     ?RenameItem@CTransferFallback@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1802C0340 (-RenameItem@CTransferFallback@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x180241468 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     ?DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z @ 0x180265EF8 (-DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?SplitFileNameAndExtension@@YAJPEBGKPEAGIPEAPEBG@Z @ 0x18026604C (-SplitFileNameAndExtension@@YAJPEBGKPEAGIPEAPEBG@Z.c)
 */

__int64 __fastcall CreateUniqueName(struct IShellItem *a1, char *a2, char a3, int a4, unsigned __int16 **a5)
{
  __int64 v8; // r9
  int v9; // esi
  __int64 v10; // r9
  BOOL v12[2]; // [rsp+30h] [rbp-348h] BYREF
  BOOL v13[2]; // [rsp+38h] [rbp-340h] BYREF
  unsigned __int16 v14[128]; // [rsp+40h] [rbp-338h] BYREF
  unsigned __int16 v15[264]; // [rsp+140h] [rbp-238h] BYREF

  *a5 = 0LL;
  LoadNameTemplate(a4, (char *)v14, 0x80u);
  v9 = SplitFileNameAndExtension(a2, a3, (char *)v15, v8, (const unsigned __int16 **)v12);
  if ( v9 >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_Transfer,
           &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
           v13) < 0 )
    {
      v9 = -2147467263;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, unsigned __int16 *, unsigned __int16 **))(**(_QWORD **)v13 + 48LL))(
             *(_QWORD *)v13,
             v15,
             *(_QWORD *)v12,
             v14,
             a5);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
    }
    if ( v9 == -2147467263 )
      return (unsigned int)DefaultFindUniqueName(v15, *(char **)v12, v14, v10, a1, a5);
  }
  return (unsigned int)v9;
}

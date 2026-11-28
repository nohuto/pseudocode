/*
 * XREFs of CreateUniqueName @ 0x1802C5210
 * Callers:
 *     ?RenameItem@CTransferFallback@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x18030BA00 (-RenameItem@CTransferFallback@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x18029B910 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     ?DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z @ 0x1802C5010 (-DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?SplitFileNameAndExtension@@YAJPEBGKPEAGIPEAPEBG@Z @ 0x1802C5150 (-SplitFileNameAndExtension@@YAJPEBGKPEAGIPEAPEBG@Z.c)
 */

__int64 __fastcall CreateUniqueName(struct IShellItem *a1, char *a2, char a3, int a4, unsigned __int16 **a5)
{
  __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // r9
  unsigned __int16 *v12; // [rsp+30h] [rbp-348h] BYREF
  __int64 v13; // [rsp+38h] [rbp-340h] BYREF
  unsigned __int16 v14[128]; // [rsp+40h] [rbp-338h] BYREF
  unsigned __int16 v15[264]; // [rsp+140h] [rbp-238h] BYREF

  *a5 = 0LL;
  LoadNameTemplate(a4, (char *)v14, 0x80u);
  v9 = SplitFileNameAndExtension(a2, a3, (char *)v15, v8, (const unsigned __int16 **)&v12);
  if ( v9 >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_Transfer,
           &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
           &v13) < 0 )
    {
      v9 = -2147467263;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, unsigned __int16 *, unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)v13 + 48LL))(
             v13,
             v15,
             v12,
             v14,
             a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v9 == -2147467263 )
      return (unsigned int)DefaultFindUniqueName(v15, (char *)v12, v14, v10, a1, a5);
  }
  return (unsigned int)v9;
}

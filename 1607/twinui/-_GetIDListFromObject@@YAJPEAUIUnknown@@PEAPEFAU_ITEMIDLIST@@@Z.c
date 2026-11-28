/*
 * XREFs of ?_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEFAU_ITEMIDLIST@@@Z @ 0x180326918
 * Callers:
 *     PropVariantToIDList @ 0x180039E6C (PropVariantToIDList.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetIDListFromObject(struct IUnknown *a1, struct _ITEMIDLIST **a2)
{
  int v4; // edi
  void (*v5)(void); // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = -2147467262;
  if ( a1 )
  {
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->QueryInterface)(
           a1,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v7) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST **))(*(_QWORD *)v7 + 40LL))(v7, a2);
      v5 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
LABEL_8:
      v5();
      return (unsigned int)v4;
    }
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->QueryInterface)(
           a1,
           &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
           &v8) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST **))(*(_QWORD *)v8 + 40LL))(v8, a2);
      if ( v4 >= 1 )
        v4 = -2147467259;
      v5 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
      goto LABEL_8;
    }
  }
  return (unsigned int)v4;
}

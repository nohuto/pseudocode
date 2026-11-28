/*
 * XREFs of ?GetPropertyStore@CAppItemPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18045D040
 * Callers:
 *     ?GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18045D100 (-GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam @ 0x18045B7C8 (BindCtx_CreateWithObjectParam.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppItemPropertyStoreFactory::GetPropertyStore(
        CAppItemPropertyStoreFactory *this,
        IBindCtx *a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // edi
  LPBC v8; // rbx
  LPBC v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v10[1] = (LPBC)-2LL;
  if ( ((unsigned __int8)a2 & 0x20) != 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v8 = 0LL;
    v10[0] = 0LL;
    if ( ((unsigned __int8)a2 & 8) != 0
      || (v7 = BindCtx_CreateWithObjectParam((__int64)this, a2, v10), v8 = v10[0], v7 >= 0) )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, const struct _GUID *, void **))(**((_QWORD **)this + 2)
                                                                                                + 24LL))(
             *((_QWORD *)this + 2),
             v8,
             &BHID_Storage,
             a4,
             a5);
    }
    if ( v8 )
    {
      v10[0] = 0LL;
      ((void (__fastcall *)(LPBC))v8->Release)(v8);
    }
  }
  return (unsigned int)v7;
}

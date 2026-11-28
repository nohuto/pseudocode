/*
 * XREFs of sub_18057122C @ 0x18057122C
 * Callers:
 *     sub_1805713C0 @ 0x1805713C0 (sub_1805713C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18057122C(IUnknown **a1, __int64 *a2)
{
  HRESULT Instance; // ebx
  IUnknown *v5; // rdi
  __int64 v6; // rax
  IUnknown *v7; // rax
  IUnknown *pProxy; // [rsp+70h] [rbp+30h] BYREF
  __int64 v10; // [rsp+78h] [rbp+38h] BYREF
  volatile signed __int64 *v11; // [rsp+80h] [rbp+40h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  pProxy = 0LL;
  sub_180008184((__int64 *)&pProxy);
  Instance = CoCreateInstance(&stru_1806AAD00, 0LL, 0x100004u, &stru_180626638, (LPVOID *)&pProxy);
  if ( Instance >= 0 )
  {
    Instance = CoSetProxyBlanket(
                 pProxy,
                 0xFFFFFFFF,
                 0xFFFFFFFF,
                 (OLECHAR *)0xFFFFFFFFFFFFFFFFLL,
                 0,
                 3u,
                 (RPC_AUTH_IDENTITY_HANDLE)0xFFFFFFFFFFFFFFFFLL,
                 0x800u);
    if ( Instance >= 0 )
    {
      v11 = 0LL;
      v5 = pProxy;
      sub_18010C694(&v11);
      Instance = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, volatile signed __int64 **))v5->__vftable[2].QueryInterface)(
                   v5,
                   L"Windows.Storage.BrokeredStorageItemFactory",
                   &v11);
      if ( Instance >= 0 )
      {
        v10 = 0LL;
        sub_180008184(&v10);
        Instance = (**(__int64 (__fastcall ***)(volatile signed __int64 *, void *, __int64 *))v11)(
                     v11,
                     &unk_1806D83A8,
                     &v10);
        if ( Instance >= 0 )
        {
          v6 = v10;
          v10 = 0LL;
          *a2 = v6;
          v7 = pProxy;
          pProxy = 0LL;
          *a1 = v7;
        }
        sub_180008184(&v10);
      }
      sub_18010C694(&v11);
    }
  }
  sub_180008184((__int64 *)&pProxy);
  return (unsigned int)Instance;
}

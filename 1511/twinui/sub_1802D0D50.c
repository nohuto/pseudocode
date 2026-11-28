/*
 * XREFs of sub_1802D0D50 @ 0x1802D0D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D0D50(__int64 a1, unsigned int a2, __int64 a3)
{
  HRESULT Instance; // ebx
  IUnknown *v6; // rdi
  __int64 v8[3]; // [rsp+40h] [rbp-18h] BYREF
  IUnknown *pProxy; // [rsp+78h] [rbp+20h] BYREF

  pProxy = 0LL;
  sub_180008184((__int64 *)&pProxy);
  Instance = CoCreateInstance(&stru_1806D81F8, 0LL, 4u, &stru_1806B5F90, (LPVOID *)&pProxy);
  if ( Instance >= 0 )
  {
    Instance = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, 0LL, 4u, 2u, 0LL, 0x40u);
    if ( Instance >= 0 )
    {
      v8[0] = 0LL;
      v6 = pProxy;
      sub_180008184(v8);
      Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64 *))v6->__vftable[3].AddRef)(
                   v6,
                   a2,
                   a3,
                   v8);
      sub_180008184(v8);
    }
  }
  sub_180008184((__int64 *)&pProxy);
  return (unsigned int)Instance;
}

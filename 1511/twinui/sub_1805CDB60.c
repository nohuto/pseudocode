/*
 * XREFs of sub_1805CDB60 @ 0x1805CDB60
 * Callers:
 *     sub_1805CD974 @ 0x1805CD974 (sub_1805CD974.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012CC14 @ 0x18012CC14 (sub_18012CC14.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805CD704 @ 0x1805CD704 (sub_1805CD704.c)
 *     sub_1805CD83C @ 0x1805CD83C (sub_1805CD83C.c)
 */

__int64 __fastcall sub_1805CDB60(__int64 a1, IUnknown *a2, __int64 a3, _OWORD *a4)
{
  int v8; // ebx
  IUnknown *pUnk; // [rsp+40h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 16) = GetCurrentThreadId();
  *(_OWORD *)(a1 + 20) = *a4;
  sub_18012CC14((__int64 *)a1);
  v8 = sub_1805CD83C(a2, (__int64 *)a1);
  if ( v8 >= 0 )
  {
    ((void (__fastcall *)(IUnknown *, __int64))a2->__vftable[1].Release)(a2, a1 + 40);
    ((void (__fastcall *)(IUnknown *, __int64))a2->__vftable[2].QueryInterface)(a2, a1 + 48);
    pUnk = 0LL;
    sub_180008184((__int64 *)&pUnk);
    v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, IUnknown **))a2->__vftable[1].AddRef)(
           a2,
           *(unsigned int *)(a3 + 40),
           *(_QWORD *)(a3 + 72),
           &pUnk);
    if ( v8 >= 0 )
    {
      sub_18012CC14((__int64 *)(a1 + 8));
      v8 = sub_1805CD704(pUnk, (__int64 *)(a1 + 8));
    }
    sub_180008184((__int64 *)&pUnk);
  }
  return (unsigned int)v8;
}

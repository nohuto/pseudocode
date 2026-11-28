/*
 * XREFs of ??1?$MakeAllocator@VCWcmListener@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18002C690
 * Callers:
 *     sub_1801869F4 @ 0x1801869F4 (sub_1801869F4.c)
 *     sub_180186A5A @ 0x180186A5A (sub_180186A5A.c)
 *     sub_18018726F @ 0x18018726F (sub_18018726F.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator<CWcmListener>::~MakeAllocator<CWcmListener>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CZeroInitNew::operator delete(v1);
}

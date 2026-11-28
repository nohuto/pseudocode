/*
 * XREFs of ??1CIDLNode@@QEAA@XZ @ 0x1800EAC30
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1800C5B94 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18025C4F0 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802E5478 (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x1803DF00C (--1CResultsFolder@@EEAA@XZ.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x180078D18 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1800C5B94 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x18025C568 (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
 */

void __fastcall CIDLNode::~CIDLNode(LPVOID *this)
{
  LPVOID v2; // rcx
  char *i; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]

  CoTaskMemFree(this[1]);
  v2 = this[2];
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  v4 = 0LL;
  for ( i = (char *)(this + 5); (unsigned int)CLinkedWalk<CIDLNode>::Step((__int64)&i); CLinkedWalk<CIDLData>::Delete(&i) )
    ;
  v4 = 0LL;
  for ( i = (char *)(this + 4);
        (unsigned int)CLinkedWalk<CIDLNode>::Step((__int64)&i);
        CLinkedWalk<CIDLNode>::Delete((__int64)&i) )
  {
    ;
  }
}

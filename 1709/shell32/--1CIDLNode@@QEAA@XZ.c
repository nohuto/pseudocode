/*
 * XREFs of ??1CIDLNode@@QEAA@XZ @ 0x18003D514
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1800AB290 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x180196834 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802392A0 (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x18034C00C (--1CResultsFolder@@EEAA@XZ.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18007D3F4 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1800AB290 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CIDLNode::~CIDLNode(LPVOID *this)
{
  LPVOID v2; // rcx
  __int64 *v3; // rdx
  __int64 *v4; // rcx
  __int64 v5; // rax
  char *i; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v7; // [rsp+28h] [rbp-20h]

  CoTaskMemFree(this[1]);
  v2 = this[2];
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  v7 = 0LL;
  i = (char *)(this + 5);
LABEL_4:
  while ( (unsigned int)CLinkedWalk<CIDLNode>::Step(&i) )
  {
    v3 = 0LL;
    v4 = *(__int64 **)i;
    if ( *(_QWORD *)i )
    {
      while ( v4 != v7 )
      {
        v3 = v4;
        v4 = (__int64 *)*v4;
        if ( !v4 )
          goto LABEL_4;
      }
      v5 = *v7;
      if ( v3 )
        *v3 = v5;
      else
        *(_QWORD *)i = v5;
      v7 = v3;
      if ( v4 )
        CZeroInitNew::operator delete(v4);
    }
  }
  v7 = 0LL;
  for ( i = (char *)(this + 4); (unsigned int)CLinkedWalk<CIDLNode>::Step(&i); CLinkedWalk<CIDLNode>::Delete(&i) )
    ;
}

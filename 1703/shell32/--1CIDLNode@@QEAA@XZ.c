/*
 * XREFs of ??1CIDLNode@@QEAA@XZ @ 0x180060730
 * Callers:
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800607C0 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18019AF04 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802378E0 (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x18034DA9C (--1CResultsFolder@@EEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800AD9E8 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18019AF6C (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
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

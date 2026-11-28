/*
 * XREFs of ??1?$unordered_map@K_NU?$hash@K@utl@@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@@utl@@QEAA@XZ @ 0x1801604A4
 * Callers:
 *     _CBamThrottleSettings::WindowsSyncAndReport_::_1_::dtor$0 @ 0x18010FC80 (_CBamThrottleSettings--WindowsSyncAndReport_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800F0144 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>>::~unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>>(
        utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *this)
{
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *MyDnext; // rcx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *MyDprev; // rdx
  utl::_HashNode<utl::pair<unsigned long const ,bool> > *v4; // rax
  utl::_HashBucket<utl::pair<unsigned long const ,bool> > *MyBuckets; // rcx

  while ( 1 )
  {
    MyDnext = this->_MyList._MyHead._MyDnext;
    if ( (utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,bool> > > *)this->_MyList._MyHead._MyDnext == this )
      break;
    MyDprev = MyDnext->_MyDprev;
    v4 = MyDnext->_MyDnext;
    MyDprev->_MyDnext = MyDnext->_MyDnext;
    v4->_MyDprev = MyDprev;
    operator delete(MyDnext, &utl::nothrow);
  }
  this->_MySize = 0LL;
  MyBuckets = this->_MyBuckets;
  if ( MyBuckets )
    operator delete(MyBuckets, &utl::nothrow);
}

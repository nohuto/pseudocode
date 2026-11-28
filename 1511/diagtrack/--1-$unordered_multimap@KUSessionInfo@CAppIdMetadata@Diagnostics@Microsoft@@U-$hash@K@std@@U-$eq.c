/*
 * XREFs of ??1?$unordered_multimap@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1800DD2AC
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$2 @ 0x1800964DA (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$2.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800864FC (-_Freenode@-$_List_buy@U-$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V-$.c)
 */

void __fastcall std::unordered_multimap<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>::~unordered_multimap<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>(
        void **a1)
{
  void *v2; // rcx
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx

  v2 = a1[2];
  if ( v2 )
  {
    operator delete(v2);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  v3 = *(_QWORD **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::_List_buy<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>::_Freenode(
        (__int64)v2,
        v3);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  operator delete(*a1);
}

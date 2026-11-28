/*
 * XREFs of ??1?$list@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180083860
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$36 @ 0x1800964ED (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$36.c)
 * Callees:
 *     ??1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180077E58 (--1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::list<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>::~list<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>(
        void **a1)
{
  void **v2; // rsi
  void **v3; // rbx

  v2 = *(void ***)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v2 != *a1 )
  {
    do
    {
      v3 = (void **)*v2;
      Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::~ProcessInfo(v2 + 3);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *a1 );
  }
  operator delete(*a1);
}

/*
 * XREFs of ??1?$unordered_multimap@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1800DD228
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$3 @ 0x180096509 (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$3.c)
 * Callees:
 *     ??1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180077E58 (--1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unordered_multimap<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>::~unordered_multimap<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>(
        void **a1)
{
  void *v2; // rcx
  void **v3; // rsi
  void **v4; // rbx

  v2 = a1[2];
  if ( v2 )
  {
    operator delete(v2);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  v3 = *(void ***)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = (void **)*v3;
      Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::~ProcessInfo(v3 + 3);
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  operator delete(*a1);
}

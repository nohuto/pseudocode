/*
 * XREFs of ??1EtlLogStats@CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180153E74
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$6 @ 0x180090D35 (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$6.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::EtlLogStats::~EtlLogStats(
        Microsoft::Diagnostics::CETWConsumer::EtlLogStats *this)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    std::_Deallocate(v2, (*((_QWORD *)this + 8) - (_QWORD)v2) / 20LL, 0x14uLL);
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
}

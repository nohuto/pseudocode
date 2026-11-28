/*
 * XREFs of ??1EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180120758
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$8 @ 0x18011FE0C (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$8.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::EtlLogStats::~EtlLogStats(
        Microsoft::Diagnostics::ETWConsumer::EtlLogStats *this)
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

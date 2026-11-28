/*
 * XREFs of ??1CTpArgumentSet@@UEAA@XZ @ 0x18010727C
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800EDCC0 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 *     _Microsoft::Diagnostics::CTelemetryProtocolFilter::IsSatisfied_::_1_::dtor$2 @ 0x1800EE058 (_Microsoft--Diagnostics--CTelemetryProtocolFilter--IsSatisfied_--_1_--dtor$2.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x180105734 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$3 @ 0x180105879 (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$3.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$4 @ 0x180105889 (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$4.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$5 @ 0x18010589C (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$5.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$6 @ 0x1801058AF (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$6.c)
 *     ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x180107320 (--_GCTpArgumentSet@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1801072E4 (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 */

void __fastcall CTpArgumentSet::~CTpArgumentSet(CTpArgumentSet *this)
{
  CStringMap::_TOKEN_VALUE *v2; // rdi

  *(_QWORD *)this = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v2 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)this + 1);
    if ( !v2 )
      break;
    *((_QWORD *)this + 1) = *((_QWORD *)v2 + 4);
    if ( v2 == *((CStringMap::_TOKEN_VALUE **)this + 2) )
      *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_DWORD *)this + 12) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v2);
    operator delete(v2);
    --*((_DWORD *)this + 6);
  }
}

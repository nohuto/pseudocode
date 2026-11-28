/*
 * XREFs of ??1CTpArgumentSet@@UEAA@XZ @ 0x180148EE0
 * Callers:
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x180105C67 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$2.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$4 @ 0x180147B62 (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$4.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$5 @ 0x180147B75 (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$5.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$6 @ 0x180147B88 (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$6.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$7 @ 0x180147B9B (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$7.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x180148F4C (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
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

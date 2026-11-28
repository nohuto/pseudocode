/*
 * XREFs of ??1CTpRequestMessage@@UEAA@XZ @ 0x18002DCAC
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180030040 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 *     _Microsoft::Diagnostics::CTelemetryProtocolFilter::IsSatisfied_::_1_::dtor$1 @ 0x180091D03 (_Microsoft--Diagnostics--CTelemetryProtocolFilter--IsSatisfied_--_1_--dtor$1.c)
 *     ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x1801033E0 (--_ECTpRequestMessage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18002AA28 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x18002DD5C (--1CTpArgumentSet@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CTpRequestMessage::~CTpRequestMessage(CTpRequestMessage *this)
{
  unsigned int i; // esi
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  unsigned int v6; // ecx

  *(_QWORD *)this = &CTpRequestMessage::`vftable';
  for ( i = 0; i < *((_DWORD *)this + 6); ++i )
  {
    v4 = (_QWORD *)*((_QWORD *)this + 1);
    v5 = 0LL;
    v6 = 0;
    if ( *((_QWORD *)this + 4) && *((_DWORD *)this + 12) <= i )
    {
      v4 = (_QWORD *)*((_QWORD *)this + 4);
      v5 = (_QWORD *)*((_QWORD *)this + 5);
      v6 = *((_DWORD *)this + 12);
    }
    while ( v6 < i )
    {
      if ( !v4 )
        goto LABEL_14;
      v5 = v4;
      v4 = (_QWORD *)v4[1];
      ++v6;
    }
    if ( v4 )
    {
      *((_QWORD *)this + 4) = v4;
      *((_QWORD *)this + 5) = v5;
      *((_DWORD *)this + 12) = v6;
      if ( *v4 )
        (**(void (__fastcall ***)(_QWORD, __int64))*v4)(*v4, 1LL);
    }
LABEL_14:
    ;
  }
  CTpArgumentSet::~CTpArgumentSet((CTpRequestMessage *)((char *)this + 256));
  CTpArgumentSet::~CTpArgumentSet((CTpRequestMessage *)((char *)this + 200));
  CTpArgumentSet::~CTpArgumentSet((CTpRequestMessage *)((char *)this + 144));
  CTpArgumentSet::~CTpArgumentSet((CTpRequestMessage *)((char *)this + 88));
  CString::UnInitialize((void **)this + 8, 1);
  while ( 1 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 1);
    if ( !v3 )
      break;
    *((_QWORD *)this + 1) = v3[1];
    if ( v3 == *((_QWORD **)this + 2) )
      *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_DWORD *)this + 12) = -1;
    operator delete(v3);
    --*((_DWORD *)this + 6);
  }
  *(_QWORD *)this = &std::_Node_endif::`vftable';
}

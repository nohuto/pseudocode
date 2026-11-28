/*
 * XREFs of ??1CTpArgumentSet@@UEAA@XZ @ 0x18002DD5C
 * Callers:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x18002DCAC (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180030040 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$3 @ 0x180091958 (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$3.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$4 @ 0x180091968 (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$4.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$5 @ 0x18009197B (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$5.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$6 @ 0x18009198E (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CTelemetryProtocolFilter::IsSatisfied_::_1_::dtor$2 @ 0x180091D0F (_Microsoft--Diagnostics--CTelemetryProtocolFilter--IsSatisfied_--_1_--dtor$2.c)
 *     ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x180103A00 (--_GCTpArgumentSet@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTpArgumentSet::~CTpArgumentSet(CTpArgumentSet *this)
{
  __int64 v2; // rbx
  void *v3; // rcx

  *(_QWORD *)this = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v2 = *((_QWORD *)this + 1);
    if ( !v2 )
      break;
    *((_QWORD *)this + 1) = *(_QWORD *)(v2 + 32);
    if ( v2 == *((_QWORD *)this + 2) )
      *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_DWORD *)this + 12) = -1;
    v3 = *(void **)(v2 + 16);
    if ( v3 )
    {
      operator delete(v3);
      *(_QWORD *)(v2 + 16) = 0LL;
    }
    *(_DWORD *)(v2 + 28) = 0;
    *(_DWORD *)(v2 + 24) = 0;
    if ( *(_QWORD *)v2 )
    {
      operator delete(*(void **)v2);
      *(_QWORD *)v2 = 0LL;
    }
    *(_DWORD *)(v2 + 12) = 0;
    *(_DWORD *)(v2 + 8) = 0;
    operator delete((void *)v2);
    --*((_DWORD *)this + 6);
  }
}

/*
 * XREFs of ??1?$vector@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D44B0
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$12 @ 0x18008CFBF (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$11 @ 0x1800D49DA (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$11.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071D4C (--1EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CAsimovUploader::EndpointState>::~vector<Microsoft::Diagnostics::CAsimovUploader::EndpointState>(
        __int64 a1)
{
  char *v2; // rbx
  char *v3; // rsi

  v2 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v2 != v3 )
    {
      Microsoft::Diagnostics::CAsimovUploader::EndpointState::~EndpointState((Microsoft::Diagnostics::CAsimovUploader::EndpointState *)v2);
      v2 += 1184;
    }
    std::_Deallocate(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 1184LL, 0x4A0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}

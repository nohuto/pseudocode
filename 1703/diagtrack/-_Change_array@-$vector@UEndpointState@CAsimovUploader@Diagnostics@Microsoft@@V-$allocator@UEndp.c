/*
 * XREFs of ?_Change_array@?$vector@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUEndpointState@CAsimovUploader@Diagnostics@Microsoft@@_K1@Z @ 0x180071A54
 * Callers:
 *     ??$emplace_back@$$V@?$vector@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180071B04 (--$emplace_back@$$V@-$vector@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@V-$allocator@.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071D4C (--1EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::CAsimovUploader::EndpointState>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rdi
  char *v9; // rbp
  __int64 result; // rax

  v4 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(char **)(a1 + 8);
    while ( v4 != v9 )
    {
      Microsoft::Diagnostics::CAsimovUploader::EndpointState::~EndpointState((Microsoft::Diagnostics::CAsimovUploader::EndpointState *)v4);
      v4 += 1184;
    }
    std::_Deallocate(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 1184LL, 0x4A0uLL);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 1184 * a3;
  result = a2 + 1184 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}

/*
 * XREFs of ??$emplace_back@$$V@?$vector@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180071B04
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUEndpointState@CAsimovUploader@Diagnostics@Microsoft@@_K1@Z @ 0x180071A54 (-_Change_array@-$vector@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@V-$allocator@UEndp.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAUEndpointState@CAsimovUploader@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointState@CAsimovUploader@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180071C34 (--$_Uninitialized_move_al_unchecked1@PEAUEndpointState@CAsimovUploader@Diagnostics@Microsoft@@PE.c)
 *     ??0EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071E1C (--0EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     memset @ 0x180079ADE (memset.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<Microsoft::Diagnostics::CAsimovUploader::EndpointState>::emplace_back<>(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rbx
  __int64 v4; // r14
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  char *v9; // rax
  __int64 v10; // r15
  char *v11; // r14
  char *v12; // [rsp+88h] [rbp+10h]
  __int64 v13; // [rsp+98h] [rbp+20h]

  v2 = (void *)a1[2];
  v3 = (void *)a1[1];
  if ( v2 == v3 )
  {
    v4 = ((__int64)v3 - *a1) / 1184;
    v13 = v4;
    if ( v4 == 0x3759F22983759FLL )
      std::_Xlength_error("vector<T> too long");
    v5 = v4 + 1;
    v6 = ((__int64)v2 - *a1) / 1184;
    v7 = v6 >> 1;
    if ( v6 > 0x3759F22983759FLL - (v6 >> 1) )
    {
      v8 = v4 + 1;
    }
    else
    {
      v8 = v7 + v6;
      if ( v7 + v6 < v5 )
        v8 = v4 + 1;
    }
    v9 = (char *)std::_Allocate(v8, 0x4A0uLL);
    v10 = (__int64)v9;
    v12 = v9;
    try
    {
      v11 = &v9[1184 * v4];
      if ( v11 )
      {
        memset(v11, 0, 0x4A0uLL);
        Microsoft::Diagnostics::CAsimovUploader::EndpointState::EndpointState((Microsoft::Diagnostics::CAsimovUploader::EndpointState *)v11);
      }
      std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::CAsimovUploader::EndpointState *,Microsoft::Diagnostics::CAsimovUploader::EndpointState *,std::allocator<Microsoft::Diagnostics::CAsimovUploader::EndpointState>>(
        *a1,
        a1[1],
        v10);
    }
    catch ( ... )
    {
      Microsoft::Diagnostics::CAsimovUploader::EndpointState::~EndpointState((Microsoft::Diagnostics::CAsimovUploader::EndpointState *)&v12[1184 * v13]);
      std::_Deallocate(v12, v8, 0x4A0uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::CAsimovUploader::EndpointState>::_Change_array((__int64)a1, v10, v5, v8);
  }
  else
  {
    if ( v3 )
    {
      memset(v3, 0, 0x4A0uLL);
      Microsoft::Diagnostics::CAsimovUploader::EndpointState::EndpointState((Microsoft::Diagnostics::CAsimovUploader::EndpointState *)v3);
    }
    a1[1] += 1184LL;
  }
}

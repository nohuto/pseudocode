/*
 * XREFs of ??$emplace_back@$$V@?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18004DDD0
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004F498 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUEndpointState@Diagnostics@Microsoft@@PEAU123@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointState@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18004DB90 (--$_Uninitialized_move_al_unchecked@PEAUEndpointState@Diagnostics@Microsoft@@PEAU123@V-$allocato.c)
 *     ??0EndpointState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004FBDC (--0EndpointState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUEndpointState@Diagnostics@Microsoft@@_K1@Z @ 0x1800521CC (-_Change_array@-$vector@UEndpointState@Diagnostics@Microsoft@@V-$allocator@UEndpointState@Diagno.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::vector<Microsoft::Diagnostics::EndpointState>::emplace_back<>(__int64 *a1)
{
  _UNKNOWN **result; // rax
  void *v3; // rcx
  void *v4; // rbx
  __int64 v5; // r14
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  char *v10; // rax
  __int64 v11; // r15
  char *v12; // r14
  __int64 v13; // rcx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  char *v15; // [rsp+88h] [rbp+10h]
  __int64 v16; // [rsp+98h] [rbp+20h]

  result = &retaddr;
  v3 = (void *)a1[2];
  v4 = (void *)a1[1];
  if ( v3 == v4 )
  {
    v5 = ((__int64)v4 - *a1) / 1200;
    v16 = v5;
    if ( v5 == 0x369D0369D0369DLL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = ((__int64)v3 - *a1) / 1200;
    v8 = v7 >> 1;
    if ( v7 <= 0x369D0369D0369DLL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 )
        v9 = v5 + 1;
    }
    else
    {
      v9 = v5 + 1;
    }
    v10 = (char *)std::_Allocate(v9, 0x4B0uLL, 1);
    v11 = (__int64)v10;
    v15 = v10;
    try
    {
      v12 = &v10[1200 * v5];
      if ( v12 )
      {
        memset(v12, 0, 0x4B0uLL);
        Microsoft::Diagnostics::EndpointState::EndpointState((Microsoft::Diagnostics::EndpointState *)v12);
      }
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EndpointState *,Microsoft::Diagnostics::EndpointState *,std::allocator<Microsoft::Diagnostics::EndpointState>>(
        *a1,
        a1[1],
        v11);
    }
    catch ( ... )
    {
      std::_Wrap_alloc<std::allocator<Microsoft::Diagnostics::EndpointState>>::destroy<Microsoft::Diagnostics::EndpointState>(
        v13,
        (__int64)&v15[1200 * v16]);
      std::_Deallocate(v15, v9, 0x4B0uLL);
      throw;
    }
    return (_UNKNOWN **)std::vector<Microsoft::Diagnostics::EndpointState>::_Change_array(a1, v11, v6, v9);
  }
  else
  {
    if ( v4 )
    {
      memset(v4, 0, 0x4B0uLL);
      result = (_UNKNOWN **)Microsoft::Diagnostics::EndpointState::EndpointState((Microsoft::Diagnostics::EndpointState *)v4);
    }
    a1[1] += 1200LL;
  }
  return result;
}

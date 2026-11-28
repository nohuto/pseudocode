/*
 * XREFs of _lambda_83399e8505119993f23d548de3e75e72_::operator() @ 0x18005ED84
 * Callers:
 *     std::_Func_impl__lambda_83399e8505119993f23d548de3e75e72__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x18005ED60 (std--_Func_impl__lambda_83399e8505119993f23d548de3e75e72__std--allocator_int__long_Microsoft--Di.c)
 * Callees:
 *     ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x180020804 (-GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadR.c)
 *     ?IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005E954 (-IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@_K@std@@YA_NQEBG_K01@Z @ 0x1800708AC (--$_Traits_equal@U-$char_traits@G@std@@_K@std@@YA_NQEBG_K01@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?CanUpload@CTenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801603B4 (-CanUpload@CTenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_83399e8505119993f23d548de3e75e72_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  int v5; // eax
  int v6; // eax
  __int64 v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // r9
  int v11; // eax

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  if ( !(unsigned int)_o__wcsicmp(v4, L"P-WDATP") )
    return 0LL;
  if ( *(_BYTE *)(a1 + 9) )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
    v9 = (_QWORD *)(*(_QWORD *)a1 + 48LL);
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(v8 + 2 * v10) );
    if ( *(_QWORD *)(*(_QWORD *)a1 + 72LL) >= 8uLL )
      v9 = (_QWORD *)*v9;
    if ( !(unsigned __int8)std::_Traits_equal<std::char_traits<unsigned short>,unsigned __int64>(
                             v9,
                             *(_QWORD *)(*(_QWORD *)a1 + 64LL),
                             v8,
                             v10) )
      return 0LL;
  }
  v5 = _Mtx_lock((_Mtx_t)(a2 + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( !Microsoft::Diagnostics::CTenant::IsEnabled((Microsoft::Diagnostics::CTenant *)a2)
    || !Microsoft::Diagnostics::CRingBufferEventStore::GetDataByLatency(
          *(_QWORD *)(a2 + 104),
          *(_BYTE *)(a1 + 8),
          *(struct Microsoft::Diagnostics::ReadResult **)(a1 + 16))
    || !*(_BYTE *)(a1 + 9)
    && !Microsoft::Diagnostics::CTenant::CanUpload(
          (Microsoft::Diagnostics::CTenant *)a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL) - *(_QWORD *)(*(_QWORD *)(a1 + 16) + 64LL)) )
  {
    v6 = _Mtx_unlock((_Mtx_t)(a2 + 8));
    if ( v6 )
      std::_Throw_C_error(v6);
    return 0LL;
  }
  **(_QWORD **)(a1 + 24) = a2;
  **(_BYTE **)(a1 + 32) = 1;
  v11 = _Mtx_unlock((_Mtx_t)(a2 + 8));
  if ( v11 )
    std::_Throw_C_error(v11);
  return 2147500037LL;
}

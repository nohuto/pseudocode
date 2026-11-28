/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_206e64cb398e42875cc488604b2cdfde___::Run @ 0x1803107C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18008AF78 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_206e64cb398e42875cc488604b2cdfde___::Run(
        CMarshaledInterface *a1)
{
  __int64 result; // rax
  void *v2; // rcx
  void *ppv; // [rsp+40h] [rbp+8h] BYREF

  ppv = 0LL;
  result = CMarshaledInterface::_Unmarshal(a1 + 2, &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8, &ppv, 0);
  if ( (int)result >= 0 )
    result = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 24LL))(ppv);
  v2 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}

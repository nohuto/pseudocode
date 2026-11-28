/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_67f36ba0e31fdf7d422debad298837b4_@@@details@wil@@QEAA@XZ @ 0x1802A98CC
 * Callers:
 *     _FrameFactory::CreateFrameWithWrapper_::_1_::dtor$1 @ 0x1802A9A91 (_FrameFactory--CreateFrameWithWrapper_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_67f36ba0e31fdf7d422debad298837b4_>::~ScopeExitFn<_lambda_67f36ba0e31fdf7d422debad298837b4_>(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[16] )
  {
    a1[16] = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 48LL) + 32LL))(
             *(_QWORD *)(*(_QWORD *)a1 + 48LL),
             **((_QWORD **)a1 + 1));
  }
  return result;
}

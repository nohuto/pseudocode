/*
 * XREFs of _ApplicationIdentityInfo::Create_::_1_::dtor$2 @ 0x1802FC4E2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1802FBCAC (--1-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall ApplicationIdentityInfo::Create_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 92) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 92) &= ~1u;
    return Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::~ComPtr<ApplicationIdentityInfo>(
             *(__int64 **)(a2 + 112),
             (volatile int *)a2);
  }
  return result;
}

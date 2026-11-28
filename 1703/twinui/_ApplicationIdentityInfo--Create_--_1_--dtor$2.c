/*
 * XREFs of _ApplicationIdentityInfo::Create_::_1_::dtor$2 @ 0x1801F78A1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1801F6F0C (--1-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall ApplicationIdentityInfo::Create_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 112) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 112) &= ~1u;
    Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::~ComPtr<ApplicationIdentityInfo>(*(Microsoft::WRL::ComPtr<ApplicationIdentityInfo> **)(a2 + 136));
  }
}

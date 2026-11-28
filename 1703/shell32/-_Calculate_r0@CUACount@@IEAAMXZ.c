/*
 * XREFs of ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x1800126B4
 * Callers:
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180012384 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?Snap_r0_Value@CUACount@@QEAAXXZ @ 0x180454C3C (-Snap_r0_Value@CUACount@@QEAAXXZ.c)
 * Callees:
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x180084980 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z @ 0x1800865A0 (-GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

float __fastcall CUACount::_Calculate_r0(CUACount *this)
{
  float v2; // xmm6_4
  double v3; // xmm0_8
  __int64 v4; // rcx
  double v5; // xmm7_8
  __int64 (__fastcall *v6)(__int64, __int64, unsigned int *); // rax
  int NMaxCandidate; // eax
  double v8; // xmm0_8
  unsigned int v10[136]; // [rsp+20h] [rbp-258h] BYREF

  v2 = 0.0;
  v3 = _CalculateN(
         *((_DWORD *)this + 1),
         *((_DWORD *)this + 2),
         *((_DWORD *)this + 3),
         *((struct IUASession **)this + 9));
  v4 = *((_QWORD *)this + 9);
  v5 = v3;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v4 + 80LL);
  if ( (char *)v6 == (char *)CUASession::GetNMaxCandidate )
    NMaxCandidate = CUASession::GetNMaxCandidate(v4, 2LL, v10);
  else
    NMaxCandidate = v6(v4, 2LL, v10);
  if ( NMaxCandidate >= 0 )
  {
    v8 = _CalculateN(v10[0], v10[1], v10[2], *((struct IUASession **)this + 9));
    if ( v8 != 0.0 )
      v2 = v5 / v8;
  }
  return fminf(v2, 1.0);
}

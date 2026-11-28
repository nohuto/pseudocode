/*
 * XREFs of ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180098AD0
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18009A530 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?GetRelevance@CUACount@@QEAAMXZ @ 0x18009822C (-GetRelevance@CUACount@@QEAAMXZ.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180099D84 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

float __fastcall CUADBLog::GetRelevance(CUADBLog *this, const unsigned __int16 *a2)
{
  float v4; // xmm6_4
  char *v5; // rdi
  __int64 i; // rcx
  _BYTE v8[16]; // [rsp+20h] [rbp-88h] BYREF
  char v9; // [rsp+30h] [rbp-78h] BYREF
  int v10; // [rsp+58h] [rbp-50h]
  int v11; // [rsp+70h] [rbp-38h]

  v4 = 0.0;
  memset_0(v8, 0, 0x48uLL);
  v10 = -1;
  v5 = &v9;
  for ( i = 10LL; i; --i )
  {
    *(_DWORD *)v5 = -1082130432;
    v5 += 4;
  }
  v11 &= 0xFFFFFFF8;
  if ( !(unsigned int)CUADBLog::_LockedGetCountWithDefault(this, a2, 0, (struct CUACount *)v8) )
    return CUACount::GetRelevance((CUACount *)v8);
  return v4;
}

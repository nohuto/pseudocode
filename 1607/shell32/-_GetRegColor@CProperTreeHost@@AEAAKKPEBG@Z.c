/*
 * XREFs of ?_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z @ 0x18042E204
 * Callers:
 *     ?ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z @ 0x18042C520 (-ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::_GetRegColor(CProperTreeHost *this, unsigned int a2, const unsigned __int16 *a3)
{
  int v4; // eax
  unsigned int v5; // ecx
  int v7; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-14h] BYREF

  v7 = 4;
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD, const unsigned __int16 *, _QWORD, unsigned int *, int *))SKGetValueW)(
         1LL,
         0LL,
         a3,
         0LL,
         &v8,
         &v7);
  v5 = v8;
  if ( v4 < 0 )
    return a2;
  return v5;
}

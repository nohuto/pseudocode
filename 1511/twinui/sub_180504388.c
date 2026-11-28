/*
 * XREFs of sub_180504388 @ 0x180504388
 * Callers:
 *     sub_180505BB4 @ 0x180505BB4 (sub_180505BB4.c)
 * Callees:
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180504388(int (__fastcall ***a1)(_QWORD, void *, __int64 *), tagRECT *a2)
{
  HWND v3; // rbx
  __int64 result; // rax
  _WORD v5[20]; // [rsp+20h] [rbp-38h] BYREF

  v3 = (HWND)sub_1800C00A0(a1);
  GetWindowRect(v3, a2);
  memset(v5, 0, sizeof(v5));
  result = GetWindowCompositionInfo(v3, v5);
  if ( (_DWORD)result )
  {
    a2->left += v5[16];
    a2->right -= v5[17];
    result = v5[19];
    a2->bottom -= v5[19];
  }
  return result;
}

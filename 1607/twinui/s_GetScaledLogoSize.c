/*
 * XREFs of s_GetScaledLogoSize @ 0x1803F770C
 * Callers:
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x180399984 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 *     _lambda_4808bd4270c923b254d2857f796630ba_::operator() @ 0x1803EACB8 (_lambda_4808bd4270c923b254d2857f796630ba_--operator().c)
 * Callees:
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x1802BFD20 (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 */

__int64 __fastcall s_GetScaledLogoSize(int a1, int a2, _QWORD *a3)
{
  _DWORD *v5; // rdx
  int v6; // eax
  __int64 result; // rax
  int v8[2]; // [rsp+20h] [rbp-18h] BYREF
  int v9[4]; // [rsp+28h] [rbp-10h] BYREF

  v5 = (_DWORD *)((char *)&unk_1806BA000 + 16 * a1);
  v6 = v5[2] - *v5;
  v8[1] = v5[3] - v5[1];
  v8[0] = v6;
  Geometry::CSize::MulDiv(v9, v8, a2, 100);
  result = *(_QWORD *)v9;
  *a3 = *(_QWORD *)v9;
  return result;
}

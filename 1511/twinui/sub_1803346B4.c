/*
 * XREFs of sub_1803346B4 @ 0x1803346B4
 * Callers:
 *     sub_180334638 @ 0x180334638 (sub_180334638.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803346B4(__int64 a1, float *a2)
{
  float Height; // xmm6_4
  int Width; // eax
  __int64 v6; // rdi
  float v7; // xmm7_4
  __int64 result; // rax
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF

  Height = (float)(int)DirectUI::Element::GetHeight((DirectUI::Element *)a1);
  Width = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
  v6 = *(_QWORD *)(a1 + 208);
  v12 = 0LL;
  v7 = (float)Width;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v6 + 576LL))(
             v6,
             *(_QWORD *)(a1 + 248),
             *(unsigned int *)(a1 + 256),
             &v12);
  if ( (int)result >= 0 )
  {
    v9 = *((float *)&v12 + 1) / Height;
    *a2 = *(float *)&v12 / v7;
    v10 = *((float *)&v12 + 2);
    a2[1] = v9;
    v11 = *((float *)&v12 + 3) / Height;
    a2[2] = v10 / v7;
    a2[3] = v11;
  }
  return result;
}

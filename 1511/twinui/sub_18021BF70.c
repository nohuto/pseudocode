/*
 * XREFs of sub_18021BF70 @ 0x18021BF70
 * Callers:
 *     sub_18021BC4C @ 0x18021BC4C (sub_18021BC4C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18021BF70(_DWORD *a1)
{
  int v2; // ebx
  char v3; // di
  float v4; // xmm1_4
  int v5; // eax
  int v6; // eax

  v2 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 192LL))(a1);
  v3 = 0;
  v4 = (float)(int)GetScaleFactorForDevice(1LL) / 100.0;
  if ( v2 > 5 )
  {
    v2 = 4;
    v3 = 1;
  }
  v5 = 60 * v2;
  if ( v3 )
    v6 = v5 + 40;
  else
    v6 = v5 + 30;
  if ( a1[81] )
    v6 += 80;
  return (unsigned int)(int)(float)((float)v6 * v4);
}

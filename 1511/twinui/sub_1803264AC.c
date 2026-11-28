/*
 * XREFs of sub_1803264AC @ 0x1803264AC
 * Callers:
 *     sub_18031AF34 @ 0x18031AF34 (sub_18031AF34.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180325724 @ 0x180325724 (sub_180325724.c)
 *     sub_180326214 @ 0x180326214 (sub_180326214.c)
 *     sub_1803285D0 @ 0x1803285D0 (sub_1803285D0.c)
 */

char __fastcall sub_1803264AC(__int64 a1, int a2, __int64 a3, bool *a4)
{
  float v5; // xmm1_4
  bool v7; // al
  int v8; // xmm0_4
  DirectUI::BaseScrollViewer *v9; // rcx
  char result; // al
  int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // rax
  _QWORD v14[7]; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+68h] [rbp+10h] BYREF

  v16 = a2;
  v5 = *(float *)(a1 + 32);
  v7 = (float)(*(float *)(a1 + 28) - 0.001) > v5
    || v5 > (float)(*(float *)(a1 + 28) + 0.001)
    || v5 != *(float *)(a1 + 36)
    || v5 != *(float *)(a1 + 24);
  v8 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 36) = v8;
  *(_DWORD *)(a1 + 28) = v8;
  *(_DWORD *)(a1 + 32) = v8;
  *(_BYTE *)(a1 + 83) = 0;
  v9 = *(DirectUI::BaseScrollViewer **)(a1 + 104);
  LOBYTE(v16) = v7;
  *a4 = v7;
  *(float *)(a1 + 208) = (float)(int)DirectUI::BaseScrollViewer::GetXOffset(v9);
  result = sub_180326214(a1);
  if ( result )
  {
    if ( (*(_BYTE *)(a1 + 212) & 2) == 0 && !*(_BYTE *)(a1 + 80) )
    {
      v11 = sub_1803285D0(a1);
      v12 = *(_QWORD *)(a1 + 88);
      v15 = v11;
      v14[0] = &v15;
      v14[2] = &v16;
      v14[1] = a1;
      v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 40LL))(v12);
      result = sub_180325724(v13 + 192, (__int64)v14);
    }
    if ( !(_BYTE)v16 || *(_BYTE *)(a1 + 81) )
    {
      if ( *(_BYTE *)(a1 + 81) )
      {
        *(_BYTE *)(a1 + 81) = 0;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 176LL))(a3, 0LL);
      }
      result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 120LL))(*(_QWORD *)(a1 + 88));
    }
    *(_BYTE *)(a1 + 216) = 0;
  }
  return result;
}

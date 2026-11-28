/*
 * XREFs of sub_18020AE70 @ 0x18020AE70
 * Callers:
 *     sub_180210340 @ 0x180210340 (sub_180210340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18020DF5C @ 0x18020DF5C (sub_18020DF5C.c)
 *     sub_180210EE0 @ 0x180210EE0 (sub_180210EE0.c)
 *     sub_180211F24 @ 0x180211F24 (sub_180211F24.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18020AE70(__int64 a1, unsigned int a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v7; // esi
  __int64 v10; // r14
  char v11; // bl
  __int64 v12; // rdx
  __int64 v13; // rdx
  char v14; // r8
  int v15; // ecx
  __int64 v16; // r13
  int v17; // esi
  __int64 v19; // [rsp+20h] [rbp-60h]
  _QWORD v20[5]; // [rsp+30h] [rbp-50h] BYREF
  int v21; // [rsp+58h] [rbp-28h]
  __int64 v22; // [rsp+60h] [rbp-20h] BYREF
  char v23; // [rsp+68h] [rbp-18h]
  __int16 v24; // [rsp+69h] [rbp-17h]
  char v25; // [rsp+6Bh] [rbp-15h]
  int v26; // [rsp+6Ch] [rbp-14h]
  char v27; // [rsp+74h] [rbp-Ch]
  __int64 v28; // [rsp+B0h] [rbp+30h] BYREF

  v7 = a3;
  v10 = a6;
  v11 = 1;
  if ( a2 == 1 && a3 >= 0 )
  {
    v28 = 0LL;
    sub_180008184(&v28);
    if ( (int)sub_18020DF5C(a1 + 40, v12, &v28) < 0 )
      goto LABEL_7;
    v13 = *(_QWORD *)(a1 + 24);
    v14 = *(_BYTE *)(a1 + 36);
    v15 = *(_DWORD *)(a1 + 32);
    v20[0] = *(_QWORD *)a1;
    v20[1] = v28;
    v20[2] = a5;
    v20[3] = 0LL;
    v20[4] = v13;
    v21 = v15;
    v22 = 0LL;
    v23 = v14;
    v24 = 1;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v16 = *(_QWORD *)(a1 + 16);
    v19 = *(_QWORD *)(a1 + 8);
    v17 = sub_180211F24(v20);
    if ( v17 >= 0 )
      v17 = sub_180210EE0(v20, a4, v19, v16);
    sub_180008184(&v22);
    if ( v17 < 0 )
LABEL_7:
      v11 = 0;
    *(_BYTE *)(v10 + 16) = v11;
    v7 = 0;
    sub_180008184(&v28);
  }
  return sub_18020EFD4(a1 + 40, a2, v7, v10);
}

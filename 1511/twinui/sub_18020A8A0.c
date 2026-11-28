/*
 * XREFs of sub_18020A8A0 @ 0x18020A8A0
 * Callers:
 *     sub_180210160 @ 0x180210160 (sub_180210160.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18020DF5C @ 0x18020DF5C (sub_18020DF5C.c)
 *     sub_18020EB0C @ 0x18020EB0C (sub_18020EB0C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18020A8A0(__int64 a1, unsigned int a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v7; // ebx
  __int64 v10; // r14
  char v11; // di
  __int64 v12; // rdx
  __int64 v13; // rdx
  char v14; // r8
  int v15; // ecx
  int v16; // ebx
  _QWORD v18[5]; // [rsp+30h] [rbp-50h] BYREF
  int v19; // [rsp+58h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  char v21; // [rsp+68h] [rbp-18h]
  __int16 v22; // [rsp+69h] [rbp-17h]
  char v23; // [rsp+6Bh] [rbp-15h]
  int v24; // [rsp+6Ch] [rbp-14h]
  char v25; // [rsp+74h] [rbp-Ch]
  __int64 v26; // [rsp+B0h] [rbp+30h] BYREF

  v7 = a3;
  v10 = a6;
  v11 = 1;
  if ( a2 == 1 && a3 >= 0 )
  {
    v26 = 0LL;
    sub_180008184(&v26);
    if ( (int)sub_18020DF5C(a1 + 40, v12, &v26) < 0 )
      goto LABEL_5;
    v13 = *(_QWORD *)(a1 + 24);
    v14 = *(_BYTE *)(a1 + 36);
    v15 = *(_DWORD *)(a1 + 32);
    v18[0] = *(_QWORD *)a1;
    v18[1] = v26;
    v18[2] = 0LL;
    v18[3] = a5;
    v18[4] = v13;
    v19 = v15;
    v20 = 0LL;
    v21 = v14;
    v22 = 1;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v16 = sub_18020EB0C(v18, a4, *(_QWORD *)(a1 + 8));
    sub_180008184(&v20);
    if ( v16 < 0 )
LABEL_5:
      v11 = 0;
    *(_BYTE *)(v10 + 16) = v11;
    v7 = 0;
    sub_180008184(&v26);
  }
  return sub_18020EFD4(a1 + 40, a2, v7, v10);
}

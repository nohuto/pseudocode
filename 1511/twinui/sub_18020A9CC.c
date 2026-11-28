/*
 * XREFs of sub_18020A9CC @ 0x18020A9CC
 * Callers:
 *     sub_180210150 @ 0x180210150 (sub_180210150.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18020DF5C @ 0x18020DF5C (sub_18020DF5C.c)
 *     sub_18020ED58 @ 0x18020ED58 (sub_18020ED58.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18020A9CC(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  char v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  bool v10; // r15
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rdi
  char v14; // r14
  PCWSTR StringRawBuffer; // rax
  int v16; // ecx
  _QWORD v18[5]; // [rsp+30h] [rbp-50h] BYREF
  int v19; // [rsp+58h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  char v21; // [rsp+68h] [rbp-18h]
  bool v22; // [rsp+69h] [rbp-17h]
  __int16 v23; // [rsp+6Ah] [rbp-16h]
  int v24; // [rsp+6Ch] [rbp-14h]
  char v25; // [rsp+74h] [rbp-Ch]
  __int64 v26; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v27; // [rsp+C8h] [rbp+48h]
  __int64 v28; // [rsp+D8h] [rbp+58h]

  v28 = a4;
  v27 = a2;
  v4 = a4;
  v5 = a3;
  v7 = 1;
  if ( (_DWORD)a2 == 1 && a3 >= 0 )
  {
    v26 = 0LL;
    sub_180008184(&v26);
    if ( (int)sub_18020DF5C(a1, v8, &v26) < 0 )
      goto LABEL_5;
    v9 = *(_QWORD *)(a1 + 40);
    v10 = (*(_BYTE *)(v9 + 88) & 2) != 0;
    v11 = *(_QWORD *)(v9 + 104);
    v12 = v26;
    v13 = *(_QWORD *)(v9 + 96);
    v14 = *(_BYTE *)(v9 + 88) & 1;
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v9 + 72), 0LL);
    v16 = *(_DWORD *)(a1 + 32);
    v18[0] = StringRawBuffer;
    v18[1] = v12;
    v18[2] = v11;
    v18[3] = 0LL;
    v18[4] = v13;
    v19 = v16;
    v20 = 0LL;
    v21 = v14;
    v22 = v10;
    v23 = 0;
    v24 = 0;
    v25 = 1;
    LODWORD(v12) = sub_18020ED58(v18, *(_QWORD *)(*(_QWORD *)(a1 + 40) + 112LL));
    sub_180008184(&v20);
    if ( (int)v12 < 0 )
LABEL_5:
      v7 = 0;
    *(_BYTE *)(v28 + 16) = v7;
    v5 = 0;
    sub_180008184(&v26);
    v4 = v28;
    a2 = v27;
  }
  return sub_18020EFD4(a1, a2, v5, v4);
}

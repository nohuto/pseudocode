/*
 * XREFs of sub_180036658 @ 0x180036658
 * Callers:
 *     sub_180035190 @ 0x180035190 (sub_180035190.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180036658(__int64 *a1, _OWORD *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  _OWORD *v8; // rax
  __int64 v9; // rcx
  __int128 v11; // xmm1
  int v12; // ebx
  __int64 v13; // rbx
  __int64 *v14; // rdi
  __int64 (__fastcall *v15)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rsi
  int v16; // eax
  __int64 v18; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v20; // [rsp+40h] [rbp+8h] BYREF
  __int64 v21; // [rsp+48h] [rbp+10h]

  v8 = a1 + 27;
  v9 = 3LL;
  do
  {
    *v8 = *a2;
    v8[1] = a2[1];
    v8[2] = a2[2];
    v8[3] = a2[3];
    v8[4] = a2[4];
    v8[5] = a2[5];
    v8[6] = a2[6];
    v8 += 8;
    v11 = a2[7];
    a2 += 8;
    *(v8 - 1) = v11;
    --v9;
  }
  while ( v9 );
  *v8 = *a2;
  v8[1] = a2[1];
  v8[2] = a2[2];
  v8[3] = a2[3];
  v8[4] = a2[4];
  v8[5] = a2[5];
  v8[6] = a2[6];
  sub_180008134(a1 + 89, a3);
  sub_180008134(a1 + 90, a4);
  sub_180008134(a1 + 91, a5);
  sub_1800CE5C0(a1 + 92, a6);
  sub_1800B55AC(a1 + 93, a7);
  v12 = -2147467259;
  if ( !(unsigned __int8)sub_1800C6650((HMODULE)&_ImageBase, (__int64)&v20)
    || (v12 = sub_1800C58B0(a1 + 97, v21, (unsigned __int16)v20), v12 < 0) )
  {
    v18 = 25LL;
    goto LABEL_12;
  }
  v13 = a1[93];
  v14 = a1 + 10;
  v20 = 0x100000001LL;
  sub_180008184(v14);
  v15 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)v13 + 112LL);
  if ( v15 == sub_180099A10 )
    v16 = sub_180099A10(v13, 0, v20, (unsigned int)&unk_1805EE458, (__int64)v14);
  else
    v16 = v15(v13, 0LL, v20, &unk_1805EE458, (__int64)v14);
  v12 = v16;
  if ( v16 < 0 )
  {
    v18 = 26LL;
LABEL_12:
    sub_1800E45D0(retaddr, v18, "shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp", (unsigned int)v12);
  }
  return (unsigned int)v12;
}

/*
 * XREFs of sub_180037E74 @ 0x180037E74
 * Callers:
 *     sub_1800352FC @ 0x1800352FC (sub_1800352FC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180037B68 @ 0x180037B68 (sub_180037B68.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_18009EF10 @ 0x18009EF10 (sub_18009EF10.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FAE88 @ 0x1800FAE88 (sub_1800FAE88.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     sub_1801411C8 @ 0x1801411C8 (sub_1801411C8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180037E74(__int64 a1, _OWORD *a2, _OWORD *a3, __int64 a4, __int64 a5, __int64 a6)
{
  _OWORD *v7; // rax
  __int64 v8; // rcx
  __int128 v10; // xmm1
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // r15
  int v15; // eax
  int v16; // eax
  unsigned int v17; // edi
  unsigned int v18; // ebx
  __int64 (__fastcall *v19)(__int64, _QWORD, void *, __int64 *); // rdi
  int v20; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  void *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v25; // [rsp+60h] [rbp+30h] BYREF
  __int64 v26; // [rsp+68h] [rbp+38h] BYREF

  v7 = (_OWORD *)(a1 + 288);
  v8 = 3LL;
  do
  {
    *v7 = *a2;
    v7[1] = a2[1];
    v7[2] = a2[2];
    v7[3] = a2[3];
    v7[4] = a2[4];
    v7[5] = a2[5];
    v7[6] = a2[6];
    v7 += 8;
    v10 = a2[7];
    a2 += 8;
    *(v7 - 1) = v10;
    --v8;
  }
  while ( v8 );
  *v7 = *a2;
  v7[1] = a2[1];
  v7[2] = a2[2];
  v7[3] = a2[3];
  v7[4] = a2[4];
  v7[5] = a2[5];
  v7[6] = a2[6];
  *(_OWORD *)(a1 + 240) = *a3;
  sub_1800B55AC(a1 + 256, a4);
  sub_1801411C8(a1 + 264, a5);
  sub_1800B55AC(a1 + 232, a6);
  v11 = sub_1800FAE88(a1 + 272, *(_QWORD *)(a1 + 256));
  v12 = v11;
  if ( v11 < 0 )
  {
    v22 = (unsigned int)v11;
    v23 = 26LL;
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 232);
    v26 = 0x100000001LL;
    sub_180008184((__int64 *)(a1 + 80));
    v14 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)v13 + 112LL);
    if ( v14 == sub_180099A10 )
      v15 = sub_180099A10(v13, 0, v26, (unsigned int)&unk_1805EE458, a1 + 80);
    else
      v15 = v14(v13, 0LL, v26, &unk_1805EE458, a1 + 80);
    v12 = v15;
    if ( v15 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a4 + 24LL))(a4, &v25);
      v17 = v16;
      if ( v16 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          36LL,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
          (unsigned int)v16);
      }
      else
      {
        v18 = 0;
        if ( !v25 )
        {
LABEL_13:
          *(_BYTE *)(a1 + 817) = 1;
          return 0;
        }
        while ( 1 )
        {
          v26 = 0LL;
          sub_180140CD0(&v26);
          v19 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a4 + 32LL);
          v20 = (char *)v19 == (char *)sub_18009EF10
              ? sub_18009EF10(a4, v18, &unk_1805F0CE0, &v26)
              : v19(a4, v18, &unk_1805F0CE0, &v26);
          v17 = v20;
          if ( v20 < 0 )
            break;
          sub_180037B68(a1, (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v26);
          sub_180140CD0(&v26);
          if ( ++v18 >= v25 )
            goto LABEL_13;
        }
        sub_1800E45D0(
          retaddr,
          40LL,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
          (unsigned int)v20);
        sub_180140CD0(&v26);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
      return v17;
    }
    v22 = (unsigned int)v15;
    v23 = 27LL;
  }
  sub_1800E45D0(retaddr, v23, "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp", v22);
  return v12;
}

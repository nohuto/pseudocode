/*
 * XREFs of sub_180011110 @ 0x180011110
 * Callers:
 *     sub_18013FB7C @ 0x18013FB7C (sub_18013FB7C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800141E0 @ 0x1800141E0 (sub_1800141E0.c)
 *     sub_18003FBB0 @ 0x18003FBB0 (sub_18003FBB0.c)
 *     sub_180040C40 @ 0x180040C40 (sub_180040C40.c)
 *     sub_180043A6C @ 0x180043A6C (sub_180043A6C.c)
 *     sub_180047384 @ 0x180047384 (sub_180047384.c)
 *     sub_180047470 @ 0x180047470 (sub_180047470.c)
 *     sub_1800475F0 @ 0x1800475F0 (sub_1800475F0.c)
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_1800DA3D0 @ 0x1800DA3D0 (sub_1800DA3D0.c)
 *     sub_1800DA41C @ 0x1800DA41C (sub_1800DA41C.c)
 *     sub_1800DA46C @ 0x1800DA46C (sub_1800DA46C.c)
 *     sub_1800DA4D0 @ 0x1800DA4D0 (sub_1800DA4D0.c)
 *     sub_1800DD2C0 @ 0x1800DD2C0 (sub_1800DD2C0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180299C18 @ 0x180299C18 (sub_180299C18.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180011110(__int64 a1, __int64 a2, int a3, __int64 (__fastcall ***a4)(_QWORD, void *, __int64 *))
{
  __int64 (__fastcall *v7)(_QWORD, void *, __int64 *); // rdi
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _DWORD **, int *); // rdi
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  void *v14; // rcx
  __int64 (__fastcall *v15)(__int64); // rdi
  int v16; // eax
  void *v17; // rcx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64 *); // rdi
  unsigned int i; // esi
  void (__fastcall *v21)(__int64, _QWORD, void *, __int64 *); // rbx
  __int64 v22; // rcx
  _DWORD *v23; // rax
  __int64 v25; // rdx
  __int64 v26; // rdx
  _DWORD *v27; // [rsp+20h] [rbp-60h] BYREF
  __int64 v28; // [rsp+28h] [rbp-58h] BYREF
  __int64 v29; // [rsp+30h] [rbp-50h] BYREF
  __int64 v30; // [rsp+38h] [rbp-48h] BYREF
  __int64 v31; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v32[7]; // [rsp+48h] [rbp-38h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]
  int v34; // [rsp+C8h] [rbp+48h] BYREF
  int v35; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int v36; // [rsp+D8h] [rbp+58h] BYREF

  v35 = a3;
  v32[5] = -2LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( a4 )
  {
    sub_180047384(&v31);
    v7 = **a4;
    v8 = (char *)v7 == (char *)sub_180047470 ? sub_180047470(a4, &unk_1805FE5C0, &v31) : v7(a4, &unk_1805FE5C0, &v31);
    if ( v8 >= 0 )
    {
      v27 = 0LL;
      v9 = v31;
      sub_180008184((__int64 *)&v27);
      v10 = *(__int64 (__fastcall **)(__int64, _DWORD **, int *))(*(_QWORD *)v9 + 24LL);
      if ( (char *)v10 == (char *)sub_1800475F0 )
        v11 = sub_1800475F0(v9, &v27, &v34);
      else
        v11 = v10(v9, &v27, &v34);
      if ( v11 < 0 )
      {
        sub_180145174(retaddr, 330LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v11);
        goto LABEL_19;
      }
      if ( v34 )
      {
LABEL_19:
        sub_180008184((__int64 *)&v27);
        goto LABEL_20;
      }
      v28 = 0LL;
      sub_180008184(&v28);
      v13 = sub_18003FBB0(v12, &v28);
      v14 = retaddr;
      if ( v13 < 0 )
      {
        v25 = 334LL;
      }
      else
      {
        (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v28 + 24LL))(v28, v27);
        v15 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 40LL);
        if ( v15 == sub_180040C40 )
          v13 = sub_180040C40(v28);
        else
          v13 = v15(v28);
        v14 = retaddr;
        if ( v13 >= 0 )
        {
          v29 = 0LL;
          sub_180008184(&v29);
          v16 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v28)(v28, &unk_1805FD660, &v29);
          v17 = retaddr;
          if ( v16 < 0 )
          {
            v26 = 340LL;
          }
          else
          {
            v18 = v29;
            sub_180008184(&v30);
            v19 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 48LL);
            if ( (char *)v19 == (char *)sub_1800141E0 )
              v16 = sub_1800141E0(v18, &v30);
            else
              v16 = v19(v18, &v30);
            v17 = retaddr;
            if ( v16 >= 0 )
              goto LABEL_17;
            v26 = 342LL;
          }
          sub_180145174(v17, v26, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v16);
LABEL_17:
          sub_180008184(&v29);
LABEL_18:
          sub_180008184(&v28);
          goto LABEL_19;
        }
        v25 = 337LL;
      }
      sub_180145174(v14, v25, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v13);
      goto LABEL_18;
    }
  }
LABEL_20:
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v36);
  for ( i = 0; i < v36; ++i )
  {
    v28 = 0LL;
    sub_180008184(&v28);
    v21 = *(void (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL);
    if ( (char *)v21 == (char *)sub_18008BB90 )
      sub_18008BB90(a2, i, &unk_1805F0E38, &v28);
    else
      v21(a2, i, &unk_1805F0E38, &v28);
    sub_1800DA46C(&v27);
    if ( !v27 )
      sub_180299C18(retaddr, 358LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp");
    v29 = 0LL;
    if ( v27 )
    {
      sub_1800DA3D0(&v29);
      if ( (int)sub_1800DD2C0(v22, &v29) >= 0 )
      {
        v23 = v27;
        v27[21] = 7;
        v23[22] = 1;
        v27[31] = 1;
        sub_1800DA41C(v27 + 32, v29);
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 192LL))(v28, &v34) >= 0 && v34 )
          v27[20] = 1;
        v32[0] = a1 - 96;
        v32[1] = &v28;
        v32[2] = &v30;
        v32[3] = &v35;
        v32[4] = &v27;
        sub_180043A6C(v32);
        (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v28 + 296LL))(v28, v27);
      }
    }
    sub_1800DA3D0(&v29);
    if ( v27 )
    {
      v27 = 0LL;
      sub_1800DA4D0();
    }
    sub_180008184(&v28);
  }
  sub_180047384(&v31);
  return sub_180008184(&v30);
}

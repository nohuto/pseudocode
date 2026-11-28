/*
 * XREFs of sub_18001A364 @ 0x18001A364
 * Callers:
 *     sub_18001A620 @ 0x18001A620 (sub_18001A620.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18001C220 @ 0x18001C220 (sub_18001C220.c)
 *     sub_18001C33C @ 0x18001C33C (sub_18001C33C.c)
 *     sub_1800B5D60 @ 0x1800B5D60 (sub_1800B5D60.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_180112D90 @ 0x180112D90 (sub_180112D90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18001A364(__int64 a1, __int64 a2, __int128 *a3, int a4)
{
  __int128 v7; // xmm6
  __int64 v8; // r8
  int v9; // eax
  int v10; // ebx
  char *v11; // rdi
  char *v12; // rax
  char *v13; // rsi
  __int128 v14; // xmm0
  char *v15; // rbx
  __int64 v16; // rax
  int v17; // eax
  __int64 (__fastcall *v18)(__int64, char *, __int64); // rsi
  int v19; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-50h] BYREF
  __int64 v24; // [rsp+28h] [rbp-48h] BYREF
  __int64 v25; // [rsp+30h] [rbp-40h] BYREF
  int v26; // [rsp+38h] [rbp-38h] BYREF
  __int128 v27; // [rsp+3Ch] [rbp-34h]
  __int64 v28; // [rsp+50h] [rbp-20h] BYREF
  char v29[8]; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  char *v31; // [rsp+90h] [rbp+20h] BYREF
  char *v32; // [rsp+A0h] [rbp+30h] BYREF

  v24 = 0LL;
  v7 = *a3;
  if ( a1 )
    v8 = a1 + 16;
  else
    v8 = 0LL;
  v9 = sub_1800B7950(&v24, &unk_1805F1440, v8, 2LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(retaddr, 342LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v9);
    goto LABEL_15;
  }
  v32 = 0LL;
  v25 = a2;
  sub_180007414(&v25);
  v26 = a4;
  v27 = v7;
  v28 = a2;
  sub_180007414(&v28);
  sub_1800B7AE8(v29, &v24);
  sub_1800CA7D0(&v32);
  v11 = 0LL;
  v32 = 0LL;
  v12 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v12;
  if ( v12 )
  {
    sub_180112D90(v12);
    v14 = v27;
    *(_QWORD *)v13 = off_1805F13E0;
    v15 = v13 + 24;
    *((_QWORD *)v13 + 3) = off_1805F13C0;
    *((_DWORD *)v13 + 10) = v26;
    v16 = v28;
    *(_OWORD *)(v13 + 44) = v14;
    *((_QWORD *)v13 + 8) = v16;
    sub_180007414((_QWORD *)v13 + 8);
    sub_1800B7AE8(v13 + 72, v29);
  }
  else
  {
    v15 = 0LL;
  }
  v31 = v15;
  if ( v15 )
  {
    v31 = 0LL;
    v11 = v15;
    v32 = v15;
    sub_1800CA7D0(&v31);
    v10 = 0;
  }
  else
  {
    v10 = -2147024882;
    sub_1800E45D0(retaddr, 57LL, "Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h", 2147942414LL);
    sub_1800CA7D0(&v31);
  }
  sub_18001C220(&v26);
  if ( v10 < 0 )
  {
    sub_1800E45D0(retaddr, 364LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v10);
    goto LABEL_14;
  }
  v23 = 0LL;
  v17 = sub_18001C33C(a1 + 32, &v23);
  v10 = v17;
  if ( v17 < 0 )
  {
    v21 = (unsigned int)v17;
    v22 = 366LL;
  }
  else
  {
    v18 = *(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v23 + 24LL);
    if ( (char *)v18 == (char *)sub_1800B5D60 )
      v19 = sub_1800B5D60(v23, v11, 2LL);
    else
      v19 = v18(v23, v11, 2LL);
    v10 = v19;
    if ( v19 >= 0 )
      goto LABEL_13;
    v21 = (unsigned int)v19;
    v22 = 372LL;
  }
  sub_1800E45D0(retaddr, v22, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", v21);
LABEL_13:
  sub_1800CA7D0(&v23);
LABEL_14:
  sub_1800FCF00(&v25);
  sub_1800CA7D0(&v32);
LABEL_15:
  sub_1800D9E60(&v24);
  return (unsigned int)v10;
}

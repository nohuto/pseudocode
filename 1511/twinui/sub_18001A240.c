/*
 * XREFs of sub_18001A240 @ 0x18001A240
 * Callers:
 *     sub_18001EBE8 @ 0x18001EBE8 (sub_18001EBE8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180012E00 @ 0x180012E00 (sub_180012E00.c)
 *     sub_1800141E0 @ 0x1800141E0 (sub_1800141E0.c)
 *     sub_18001C33C @ 0x18001C33C (sub_18001C33C.c)
 *     sub_180047CBC @ 0x180047CBC (sub_180047CBC.c)
 *     sub_1800B5D60 @ 0x1800B5D60 (sub_1800B5D60.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001A240(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v5)(__int64, __int64); // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(__int64, int); // rdi
  int v8; // eax
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 (__fastcall *v12)(_QWORD, __int64, _QWORD); // rdi
  int v13; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  _QWORD v17[2]; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v19; // [rsp+60h] [rbp+30h] BYREF
  __int64 v20; // [rsp+68h] [rbp+38h] BYREF

  v20 = 0LL;
  sub_180008184(&v20);
  v5 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 48LL);
  if ( v5 == sub_1800141E0 )
    v6 = sub_1800141E0(a3, (__int64)&v20);
  else
    v6 = v5(a3, (__int64)&v20);
  if ( v6 < 0 )
    goto LABEL_13;
  v7 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v20 + 80LL);
  v8 = v7 == sub_180012E00 ? sub_180012E00(v20, 4) : v7(v20, 4);
  if ( v8 == 1 )
    goto LABEL_13;
  v19 = 0LL;
  sub_1800CA7D0(&v19);
  v9 = sub_180047CBC(&v19);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(retaddr, 141LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v9);
LABEL_22:
    sub_1800CA7D0(&v19);
    goto LABEL_14;
  }
  v17[0] = 0LL;
  v11 = sub_18001C33C(a1 + 8, v17);
  v10 = v11;
  if ( v11 < 0 )
  {
    v15 = (unsigned int)v11;
    v16 = 144LL;
LABEL_21:
    sub_1800E45D0(retaddr, v16, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", v15);
    sub_1800CA7D0(v17);
    goto LABEL_22;
  }
  v12 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)v17[0] + 24LL);
  if ( v12 == sub_1800B5D60 )
    v13 = sub_1800B5D60(v17[0], v19, 0LL);
  else
    v13 = v12(v17[0], v19, 0LL);
  v10 = v13;
  if ( v13 < 0 )
  {
    v15 = (unsigned int)v13;
    v16 = 147LL;
    goto LABEL_21;
  }
  sub_1800CA7D0(v17);
  sub_1800CA7D0(&v19);
LABEL_13:
  v10 = 0;
LABEL_14:
  sub_180008184(&v20);
  return v10;
}

/*
 * XREFs of sub_180017450 @ 0x180017450
 * Callers:
 *     sub_18013FB7C @ 0x18013FB7C (sub_18013FB7C.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001563C @ 0x18001563C (sub_18001563C.c)
 *     sub_18001582C @ 0x18001582C (sub_18001582C.c)
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 *     sub_180016FB8 @ 0x180016FB8 (sub_180016FB8.c)
 *     sub_18003C570 @ 0x18003C570 (sub_18003C570.c)
 *     sub_1800C0864 @ 0x1800C0864 (sub_1800C0864.c)
 *     sub_1800C707C @ 0x1800C707C (sub_1800C707C.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800C72E8 @ 0x1800C72E8 (sub_1800C72E8.c)
 *     sub_180111B70 @ 0x180111B70 (sub_180111B70.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180505538 @ 0x180505538 (sub_180505538.c)
 */

__int64 __fastcall sub_180017450(__int64 a1, __int64 a2, int a3)
{
  void (__fastcall *v6)(_QWORD, int *); // rdi
  int v7; // eax
  int v9; // eax
  __int64 v10; // r14
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-E0h] BYREF
  int v14; // [rsp+28h] [rbp-D8h] BYREF
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v17[40]; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  v15 = a3;
  v16 = a2;
  sub_18003C570(v17, a2, &v16, &v15);
  v6 = *(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 200) + 24LL);
  if ( (char *)v6 == (char *)sub_180111B70 )
    sub_180111B70(*(_QWORD *)(a1 + 200), &v14);
  else
    v6(*(_QWORD *)(a1 + 200), &v14);
  if ( v14 == *(_DWORD *)(a1 + 92) )
  {
    v13 = 0LL;
    sub_180008184(&v13);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           0LL,
           &unk_1805F0E38,
           &v13);
    if ( v9 < 0 )
    {
      sub_180145174(retaddr, 787LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v9);
LABEL_26:
      sub_180008184(&v13);
      goto LABEL_10;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 192LL))(v13, &v15) < 0 || !v15 )
      goto LABEL_26;
    v16 = 0LL;
    if ( a3 == 2
      && (sub_1800C0864(a1 + 128, &v13), (v10 = *(_QWORD *)(a1 + 120)) != 0)
      && (*(unsigned int (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v10 + 168LL))(*(_QWORD *)(a1 + 120), v13)
      && (sub_180006C98(&v16, (__int64 *)(a1 + 120)), sub_180008184((__int64 *)(a1 + 120)), v16) )
    {
      v11 = sub_180505538((IUnknown *)(a1 - 88));
      if ( v11 < 0 )
      {
        v12 = 815LL;
LABEL_24:
        sub_180145174(retaddr, v12, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v11);
      }
    }
    else
    {
      v11 = sub_180015A98((IUnknown *)(a1 - 88), v13, 2u, 0LL);
      if ( v11 < 0 )
      {
        v12 = 822LL;
        goto LABEL_24;
      }
    }
    sub_180008184(&v16);
    goto LABEL_26;
  }
  if ( (int)dwmapi_138(96LL) >= 0 )
    dwmapi_140(96LL);
  sub_18001563C(a1 - 88, v14);
  if ( (int)sub_18001582C(a1 - 88) < 0 )
  {
    v7 = sub_180016FB8((IUnknown *)(a1 - 88));
    if ( v7 < 0 )
      sub_180145174(retaddr, 766LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v7);
  }
  *(_BYTE *)(a1 + 96) = 1;
LABEL_10:
  sub_1800C719C(v17);
  v17[0] = off_1805FCEC8;
  sub_1800C707C(v17);
  return sub_1800C72E8(v17);
}

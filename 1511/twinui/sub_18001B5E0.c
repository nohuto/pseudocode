/*
 * XREFs of sub_18001B5E0 @ 0x18001B5E0
 * Callers:
 *     sub_18001B4A0 @ 0x18001B4A0 (sub_18001B4A0.c)
 *     sub_18001B690 @ 0x18001B690 (sub_18001B690.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180013260 @ 0x180013260 (sub_180013260.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001B5E0(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v5)(__int64); // rdi
  unsigned int v6; // eax
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // rdi
  void *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF
  __int64 v17; // [rsp+78h] [rbp+48h] BYREF

  *(_DWORD *)(a1 + 32) = 0;
  if ( !*(_QWORD *)(a1 + 40) || !a2 || (unsigned int)sub_18013CE34() )
    goto LABEL_3;
  v5 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 40) + 72LL);
  v6 = v5 == sub_180013260 ? sub_180013260(*(_QWORD *)(a1 + 40)) : v5(*(_QWORD *)(a1 + 40));
  if ( v6 <= 1
    || !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 168LL))(*(_QWORD *)(a1 + 40), a2) )
  {
    goto LABEL_3;
  }
  v17 = 0LL;
  v7 = *(_QWORD *)(a1 + 40);
  sub_1800CA7D0(&v17);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)v7 + 96LL))(
         v7,
         0LL,
         5LL,
         &unk_18060B958,
         &v17);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v16 = 0LL;
    v10 = *(_QWORD *)(a1 + 40);
    sub_1800CA7D0(&v16);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, void *, __int64 *))(*(_QWORD *)v10 + 96LL))(
            v10,
            1LL,
            5LL,
            &unk_18060B958,
            &v16);
    v9 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0(retaddr, 149LL, "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp", (unsigned int)v11);
      sub_1800CA7D0(&v16);
      goto LABEL_15;
    }
    v15 = 0LL;
    v12 = v17;
    sub_180008184(&v15);
    if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v12 + 40LL))(v12, &unk_1805F0E38, &v15) >= 0
      && (unsigned int)sub_1800C113C(v15, a2) )
    {
      *(_DWORD *)(a1 + 32) = 1;
    }
    else
    {
      v13 = v16;
      sub_180008184(&v15);
      if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v13 + 40LL))(v13, &unk_1805F0E38, &v15) >= 0 )
      {
        if ( (unsigned int)sub_1800C113C(v15, a2) )
          *(_DWORD *)(a1 + 32) = 2;
      }
    }
    sub_180008184(&v15);
    sub_1800CA7D0(&v16);
    sub_1800CA7D0(&v17);
LABEL_3:
    InvalidateRect(*(HWND *)(a1 + 24), 0LL, 1);
    return 0LL;
  }
  sub_1800E45D0(retaddr, 146LL, "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp", (unsigned int)v8);
LABEL_15:
  sub_1800CA7D0(&v17);
  return v9;
}

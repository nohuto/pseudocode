/*
 * XREFs of sub_1805B5814 @ 0x1805B5814
 * Callers:
 *     sub_1805B59F0 @ 0x1805B59F0 (sub_1805B59F0.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 *     sub_1805B1504 @ 0x1805B1504 (sub_1805B1504.c)
 */

int __fastcall sub_1805B5814(_QWORD *a1)
{
  __int64 v2; // rdi
  _DWORD *Action; // rax
  int v4; // xmm6_4
  int v5; // eax
  int v6; // xmm1_4
  unsigned int v7; // r14d
  __int64 v8; // r8
  __int64 v9; // rdx
  _DWORD v11[6]; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall *v12)(__int64); // [rsp+38h] [rbp-28h]
  _QWORD *v13; // [rsp+40h] [rbp-20h]
  unsigned int v14; // [rsp+80h] [rbp+20h] BYREF
  _QWORD *v15; // [rsp+88h] [rbp+28h] BYREF

  if ( *((_BYTE *)a1 + 40) && (v2 = a1[2]) != 0 )
  {
    LODWORD(Action) = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(*(_QWORD *)v2 + 40LL))(
                        a1[2],
                        1LL,
                        &v14);
    if ( (int)Action >= 0 )
    {
      LODWORD(Action) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)a1[1] + 120LL))(a1[1], v14);
      if ( (qword_18075F640 & 8) != 0 )
        LODWORD(Action) = sub_1800E4BD8(RegHandle, &stru_180659FC0, v14);
      if ( !a1[6] )
      {
        v15 = a1;
        sub_1805B1504((__int64)(a1 + 6), &v15);
        v4 = *((_DWORD *)a1 + 16);
        sub_1801EBE40(a1 + 6);
        v5 = *((_DWORD *)a1 + 17);
        v6 = *((_DWORD *)a1 + 16);
        v11[5] = -1;
        v11[4] = v5;
        v12 = sub_1801EC070;
        v11[1] = v4;
        v11[2] = 0;
        v11[3] = v6;
        v11[0] = 40;
        v13 = a1 + 6;
        Action = (_DWORD *)CreateAction(v11);
        a1[6] = Action;
      }
    }
    *((_BYTE *)a1 + 40) = 0;
  }
  else
  {
    v7 = *((_DWORD *)a1 + 11);
    if ( v7 == -1 )
    {
      Action = (_DWORD *)a1[3];
      if ( Action && *Action )
      {
        sub_1802F02D0(a1 + 4);
        LODWORD(Action) = sub_1802F02D0(a1 + 3);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)a1[1] + 120LL))(a1[1], v7);
      LOBYTE(v8) = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*a1 + 280LL))(*a1, *((unsigned int *)a1 + 11), v8);
      LOBYTE(v9) = 1;
      LODWORD(Action) = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 312LL))(*a1, v9);
      if ( (qword_18075F640 & 8) != 0 )
        LODWORD(Action) = sub_1800E4BD8(RegHandle, &stru_18065A5D0, *((_DWORD *)a1 + 11));
      *((_DWORD *)a1 + 11) = -1;
    }
  }
  return (int)Action;
}

/*
 * XREFs of sub_18031F224 @ 0x18031F224
 * Callers:
 *     sub_1803163BC @ 0x1803163BC (sub_1803163BC.c)
 *     sub_18031BEA8 @ 0x18031BEA8 (sub_18031BEA8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309A9C @ 0x180309A9C (sub_180309A9C.c)
 *     sub_180309D0C @ 0x180309D0C (sub_180309D0C.c)
 *     sub_18031A260 @ 0x18031A260 (sub_18031A260.c)
 *     sub_18033CB6C @ 0x18033CB6C (sub_18033CB6C.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

void __fastcall sub_18031F224(__int64 a1, int a2, char a3)
{
  __int64 v6; // rax
  unsigned int (__fastcall ***v7)(_QWORD); // r14
  __int64 v8; // rdx
  int *v9; // rdx
  int v10; // xmm6_4
  int v11; // eax
  int v12; // xmm1_4
  _DWORD v13[6]; // [rsp+20h] [rbp-58h] BYREF
  __int64 (__fastcall *v14)(__int64); // [rsp+38h] [rbp-40h]
  __int64 v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+98h] [rbp+20h] BYREF

  if ( sub_18030546C(a1) )
  {
    v6 = sub_18030546C(a1);
    v7 = (unsigned int (__fastcall ***)(_QWORD))sub_180309A9C(v6, a2);
    if ( v7 )
    {
      v8 = *(_QWORD *)(a1 + 1136);
      if ( v8 != *(_QWORD *)(a1 + 1152) || (int)sub_1805C9B7C(a1 + 1128, v8 + 1) >= 0 )
      {
        v9 = (int *)(*(_QWORD *)(a1 + 1128) + 4 * (*(_QWORD *)(a1 + 1136))++);
        if ( v9 )
          *v9 = a2;
        if ( (**v7)(v7) == 1 && (int)sub_18033CB6C(a1 + 1024) >= 0 )
        {
          if ( a3 )
          {
            sub_1801EBE40((_QWORD *)(a1 + 1160));
            v16 = a1;
            if ( (int)sub_180309D0C(a1 + 1160, &v16) >= 0 )
            {
              v10 = *(_DWORD *)(a1 + 1176);
              sub_1801EBE40((_QWORD *)(a1 + 1160));
              v11 = *(_DWORD *)(a1 + 1180);
              v12 = *(_DWORD *)(a1 + 1176);
              v13[5] = -1;
              v13[4] = v11;
              v14 = sub_1801EC070;
              v13[1] = v10;
              v13[2] = 0;
              v13[3] = v12;
              v13[0] = 40;
              v15 = a1 + 1160;
              *(_QWORD *)(a1 + 1160) = CreateAction(v13);
            }
          }
          else
          {
            sub_18031A260(a1);
          }
        }
      }
    }
  }
}

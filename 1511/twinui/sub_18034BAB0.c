/*
 * XREFs of sub_18034BAB0 @ 0x18034BAB0
 * Callers:
 *     sub_18034A6E0 @ 0x18034A6E0 (sub_18034A6E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D551C @ 0x1802D551C (sub_1802D551C.c)
 *     sub_1802D55A0 @ 0x1802D55A0 (sub_1802D55A0.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_18034896C @ 0x18034896C (sub_18034896C.c)
 *     sub_180348A7C @ 0x180348A7C (sub_180348A7C.c)
 *     sub_180349EF8 @ 0x180349EF8 (sub_180349EF8.c)
 */

__int64 __fastcall sub_18034BAB0(__int64 a1)
{
  unsigned int *v1; // rax
  unsigned int v2; // esi
  unsigned int *v4; // rax
  unsigned int v5; // edx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // edi
  unsigned int v10; // ebx
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  struct HGADGET__ *DisplayNode; // rax
  unsigned int v14; // ebx
  _QWORD *v15; // rcx
  struct HGADGET__ *v16; // rax
  bool v17; // r15
  int v18; // eax
  __int64 v19; // r9
  __int64 v21; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v22[2]; // [rsp+48h] [rbp-21h] BYREF
  __int64 v23; // [rsp+58h] [rbp-11h] BYREF
  _QWORD *v24; // [rsp+60h] [rbp-9h] BYREF
  __int128 v25; // [rsp+70h] [rbp+7h]
  int *v26; // [rsp+80h] [rbp+17h]
  __int128 v27; // [rsp+88h] [rbp+1Fh] BYREF
  int *v28; // [rsp+98h] [rbp+2Fh]
  int v29; // [rsp+D0h] [rbp+67h] BYREF
  int v30; // [rsp+D8h] [rbp+6Fh] BYREF
  int *v31; // [rsp+E0h] [rbp+77h] BYREF

  v1 = *(unsigned int **)(a1 + 208);
  v2 = 0;
  v29 = 0;
  if ( v1 && *v1 )
  {
    v30 = 0;
    v29 = sub_1802D55A0((__int64)&v21, *v1, 1);
    if ( v29 < 0 )
      goto LABEL_34;
    v4 = *(unsigned int **)(a1 + 208);
    v5 = 0;
    if ( v4 )
      v5 = *v4;
    v6 = sub_1802D55A0((__int64)&v23, v5, 1);
    v29 = v6;
    if ( v6 < 0 )
      goto LABEL_34;
    *(_QWORD *)&v25 = &v21;
    *((_QWORD *)&v25 + 1) = &v23;
    v26 = &v30;
    v7 = *(_QWORD *)(a1 + 208);
    if ( v7 )
    {
      v27 = v25;
      v28 = v26;
      sub_180348A7C(v7, (__int64)&v27);
      v6 = v29;
    }
    if ( !*(_DWORD *)(a1 + 24) || v30 == 1 )
    {
      v9 = 0;
      v10 = 0;
      do
      {
        if ( v10 >= ((unsigned int)v21 & 0xFFFFFFF) )
          break;
        v11 = v22;
        if ( (v21 & 0x10000000) != 0 )
          v11 = (_QWORD *)v22[0];
        v9 = sub_180349EF8(v11[v10]);
        if ( v9 >= 0 )
        {
          v12 = v22;
          if ( (v21 & 0x10000000) != 0 )
            v12 = (_QWORD *)v22[0];
          DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v12[v10]);
          SetGadgetFlags(DisplayNode, 0x4000LL, 0x4000LL);
        }
        ++v10;
      }
      while ( v9 >= 0 );
      v14 = 0;
      if ( v9 >= 0 )
      {
        while ( v14 < ((unsigned int)v23 & 0xFFFFFFF) )
        {
          v15 = &v24;
          if ( (v23 & 0x10000000) != 0 )
            v15 = v24;
          v16 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v15[v14]);
          SetGadgetFlags(v16, 0x4000LL, 0x4000LL);
          ++v14;
        }
      }
      LOBYTE(v7) = 1;
      ChangeCurrentAnimationScenario(v7, &unk_1806BA910);
      v17 = v30 == 1;
      v18 = sub_1802D551C((_QWORD *)(a1 + 40));
      if ( v18 >= 0 )
      {
        LOBYTE(v19) = 1;
        v18 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *, __int64, _BYTE, _BYTE, bool, int **))(**(_QWORD **)(a1 + 40) + 96LL))(
                *(_QWORD *)(a1 + 40),
                &v21,
                &v23,
                v19,
                0,
                0,
                v17,
                &v31);
      }
      v29 = v18;
      ChangeCurrentAnimationScenario(0LL, &unk_1806BA910);
      if ( v29 < 0 )
        goto LABEL_34;
      v6 = sub_1802EDD78((__int64 *)(a1 + 176), (__int64)&v31);
      v29 = v6;
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 208);
      if ( v8 )
      {
        v31 = &v29;
        sub_18034896C(v8, (__int64)&v31);
        v6 = v29;
      }
    }
    if ( v6 >= 0 && v30 == 2 )
      (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 272) + 24LL))(*(_QWORD *)(a1 + 272), &v23);
LABEL_34:
    sub_1802D5774((__int64)&v23);
    sub_1802D5774((__int64)&v21);
    return (unsigned int)v29;
  }
  return v2;
}

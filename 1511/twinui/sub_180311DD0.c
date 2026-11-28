/*
 * XREFs of sub_180311DD0 @ 0x180311DD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_1802F45F4 @ 0x1802F45F4 (sub_1802F45F4.c)
 *     sub_1802F4F50 @ 0x1802F4F50 (sub_1802F4F50.c)
 *     sub_1802F71C4 @ 0x1802F71C4 (sub_1802F71C4.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_1803163BC @ 0x1803163BC (sub_1803163BC.c)
 *     sub_18031FC2C @ 0x18031FC2C (sub_18031FC2C.c)
 *     sub_180327C2C @ 0x180327C2C (sub_180327C2C.c)
 *     sub_180330880 @ 0x180330880 (sub_180330880.c)
 *     sub_18033C5C8 @ 0x18033C5C8 (sub_18033C5C8.c)
 *     sub_18033D5E0 @ 0x18033D5E0 (sub_18033D5E0.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

__int64 __fastcall sub_180311DD0(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // r14
  __int64 v4; // r13
  int v7; // r12d
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  DirectUI::Element *v12; // r15
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // rax
  DirectUI::Element *v16; // rbx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v18; // rax
  struct HGADGET__ *v19; // rax
  __int64 v20; // rdi
  int v21; // eax
  __int64 v22; // rax
  DirectUI::Element *v24; // [rsp+30h] [rbp-50h]
  unsigned int v25; // [rsp+38h] [rbp-48h] BYREF
  int v26; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v27[2]; // [rsp+48h] [rbp-38h] BYREF
  int v28; // [rsp+58h] [rbp-28h]
  int v29; // [rsp+5Ch] [rbp-24h]
  int v30; // [rsp+60h] [rbp-20h]
  int v31; // [rsp+64h] [rbp-1Ch]
  int v32; // [rsp+68h] [rbp-18h]
  int v33; // [rsp+6Ch] [rbp-14h]
  __int64 v34; // [rsp+70h] [rbp-10h]
  DirectUI::Element *v35; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v36; // [rsp+C8h] [rbp+48h] BYREF
  int v37; // [rsp+D0h] [rbp+50h]

  v37 = a3;
  v36 = a2;
  v3 = a1 - 8;
  v4 = a2;
  v7 = -2147467259;
  if ( sub_180309E24(*(_QWORD *)(*(_QWORD *)(a1 - 8 + 16 * (*(int *)(a1 - 8 + 1016) + 20LL)) + 232LL))
    || !sub_18030546C(v3) )
  {
    goto LABEL_37;
  }
  *(_BYTE *)(a1 + 1352) = 1;
  if ( a3 == 1 )
  {
    v9 = *(_QWORD *)(a1 + 400);
    v10 = 0LL;
    if ( v9 )
    {
      while ( *(_QWORD *)(*(_QWORD *)(a1 + 392) + 8 * v10) != v4 )
      {
        if ( ++v10 >= v9 )
          goto LABEL_9;
      }
      sub_1803163BC(v3, v4, 2LL, 0LL);
    }
  }
LABEL_9:
  v25 = 0;
  v24 = (DirectUI::Element *)sub_18030546C(v3);
  DirectUI::Element::StartDefer(v24, &v25);
  v11 = sub_18030546C(v3);
  v7 = sub_1802EE768(v11 + 216, (__int64)&v36, &v35);
  if ( v7 >= 0 )
  {
    v12 = v35;
    if ( v35 )
    {
      sub_18033C5C8(a1 + 968, v35);
    }
    else
    {
      v14 = *(_QWORD *)(a1 + 240);
      v26 = 0;
      v27[0] = 0LL;
      v27[1] = 0LL;
      v28 = 0;
      v30 = -1;
      v31 = -1;
      v32 = 0;
      v34 = 0LL;
      v29 = 1;
      v33 = 1;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD, DirectUI::Element *))(*(_QWORD *)v14 + 32LL))(
             v14,
             (unsigned int)v4,
             1LL,
             &v26,
             0LL,
             0LL,
             v24) >= 0 )
      {
        v15 = sub_18030546C(v3);
        if ( (int)sub_18034A1A8(v15 + 192, v27, &v35) >= 0 )
        {
          v16 = v35;
          sub_180330880((char *)v35 + 200, (unsigned int)v4);
          if ( v37 == 1 )
          {
            DisplayNode = DirectUI::Element::GetDisplayNode(v16);
            InvalidateGadget(DisplayNode);
          }
        }
      }
    }
    if ( *(_DWORD *)(a1 + 372) == (_DWORD)v4 )
      *(_DWORD *)(a1 + 372) = -1;
    if ( (_DWORD)v4 == *(_DWORD *)(a1 + 840) )
      *(_DWORD *)(a1 + 840) = -1;
    if ( v12 )
    {
      if ( *(_QWORD *)(a1 + 176) && *(_QWORD *)(v3 + 184) == *(_QWORD *)(v3 + 200) )
      {
        if ( v12 == (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 192) + 32LL))(*(_QWORD *)(a1 + 192)) )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 192) + 24LL))(*(_QWORD *)(a1 + 192), 1LL);
          if ( v7 >= 0 )
          {
            v18 = DirectUI::Element::GetDisplayNode(v12);
            SetGadgetFlags(v18, 32LL, 32LL);
          }
        }
        if ( (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 192) + 32LL))(*(_QWORD *)(a1 + 192)) )
        {
          v19 = DirectUI::Element::GetDisplayNode(v12);
          SetGadgetFlags(v19, 0LL, 256LL);
        }
      }
      LOBYTE(v13) = 1;
      sub_18031FC2C(v3, v12, v13);
      if ( v7 < 0 )
        goto LABEL_35;
      v20 = *(_QWORD *)(a1 + 224);
      if ( v20 )
        v21 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *))(*(_QWORD *)v20 + 32LL))(
                *(_QWORD *)(a1 + 224),
                v12);
      else
        v21 = DirectUI::Element::Destroy(v12, 1);
      v7 = v21;
    }
    if ( v7 >= 0 )
    {
      v22 = sub_18030546C(v3);
      v7 = sub_1802F71C4(v22 + 216, (__int64)&v36);
    }
  }
LABEL_35:
  v8 = v25;
  if ( v25 )
    DirectUI::Element::EndDefer(v24, v25);
LABEL_37:
  v36 = v4;
  if ( *(_DWORD *)(a1 + 656) )
    sub_18033D5E0(a1 + 656, &v36);
  if ( (int)sub_1802F45F4((_QWORD *)(a1 + 680), v8, &v36, &v35) >= 0 )
    sub_1802F4F50((_QWORD *)(a1 + 680), (unsigned __int64)v35);
  sub_180327C2C(*(_QWORD *)(v3 + 16 * (*(int *)(v3 + 1016) + 20LL)) + 344LL);
  return (unsigned int)v7;
}
